#include "Variables.h"
#include"ObjectsVariables.h"
#include"Methods.h"
//テスト用
Rect TestBox{
	{WIDTH / 2,-100},//pos
	{5,5},//vel
	50,50,//w,h
	true,//state
};
Circle TestCircle{
	{200 ,-100},//pos
	{2,2},//vel
	25,	//r
	true,//state
};

Rect BoxToSet{
	{WIDTH / 2,HEIGHT / 2},//pos
	{10,10},//vel
	50,50,//w,h
	true,//state
};

//マウス用
Rect MouseRect{
	{0 ,0},//pos
	{0,0},//vel
	50,50,//w,h
	true,//state
};
Circle MouseCircle{
	{0 ,0},//pos
	{0,0},//vel
	25,	//r
	true,//state
};
//マウス情報
int MouseX, MouseY;
int isMouseRect = 1;
//スポーン時間
const int ObjSpawnTime = 60;
int ObjSpawnTimeDelta = 0;

//コンボ数
int combo = 0;

void GetMousePosition();
void CheckMouseCollider();
bool GameOverCount();
int RandomSpeed();
int RandomSize();

bool InitStateCalled = false;
void InitState() {
	//ランダムスピード
	TestBox.velocity.y = RandomSpeed();
	TestBox.h = RandomSize();
	TestBox.w = RandomSize();
	TestCircle.velocity.y = RandomSpeed();
	TestCircle.r = RandomSize();
	InitStateCalled = true;

}
//メインゲーム処理
Scene MainGame() {
	srand((unsigned int)time(NULL));
	//Rect* TestBox = new Rect;

	if (InitStateCalled = false) {
		InitState();
	}


	//マウスの形の切替
	static int olsSpace = 0;
	if (CheckHitKey(KEY_INPUT_SPACE) == 1) {
		if (olsSpace == 0) {
			isMouseRect = isMouseRect * -1;
		}
	}
	olsSpace = CheckHitKey(KEY_INPUT_SPACE);
	if (isMouseRect == 1) {

		DrawMyRect(MouseRect,true);
	}
	else {
		DrawMyCircle(MouseCircle,true);
	}

	//時間でセット　
	if (ObjSpawnTimeDelta <= ObjSpawnTime) {
		SetMyRect(BoxToSet);
	}
	
	for (int i = 0; i < OBS_MAX; i++) {
		if (Box[i].state == true) {

			Box[i].pos.y -= Box[i].velocity.y;

			DrawMyRect(Box[i], false);
		}
	}
	

	//テストボックス&円の移動
	TestBox.pos.y += TestBox.velocity.y;
	TestCircle.pos.y += TestCircle.velocity.y;
	//テストボックス描画
	if (TestBox.state == true) {
		DrawMyRect(TestBox,false);
	}
	if (TestCircle.state == true) {

		DrawMyCircle(TestCircle, false);
	}

	//地面描画
	DrawMyRect(Ground,false);

	//ゲームオーバー
	if (GameOverCount()) {
		return GAMEOVER;
	}
	//地面と物の当たり判定
	BoxColliderToGround(TestBox);
	CircleColliderToGround(MouseCircle);

	DrawComboScore(combo);
	GetMousePosition();
	CheckMouseCollider();
	return MAINGAME;
}

void GetMousePosition() {

	GetMousePoint(&MouseX, &MouseY);
	//矩形
	MouseRect.pos.x = MouseX;
	MouseRect.pos.y = MouseY;
	//円
	MouseCircle.pos.x = MouseX;
	MouseCircle.pos.y = MouseY;
}

void CheckMouseCollider() {

	int rectDx = MouseRect.pos.x - TestBox.pos.x;
	int rectDy = MouseRect.pos.y - TestBox.pos.y;

	if (rectDx < MouseRect.w / 2 + TestBox.w / 2 &&
		rectDy < MouseRect.h / 2 + TestBox.w / 2  ){

		if (isMouseRect == 1 && TestBox.state == true) {
			combo++;
			TestBox.state = false;
		}
	}

	int circleDx = MouseCircle.pos.x - TestCircle.pos.x;
	int circleDy = MouseCircle.pos.y - TestCircle.pos.y;
	if (circleDx < MouseCircle.r + TestCircle.r &&
		circleDy < MouseCircle.r + TestCircle.r ) {

		if (isMouseRect == -1 && TestCircle.state == true) {

			combo++;
			TestCircle.state = false;
		}
	}
}

int RandomSpeed() {
	return rand() % 8 + 3;
}
int RandomSize() {
	return rand() % 100 % 30;
}

bool GameOverCount() {
	static int delta = 0;
	static const int timeLimit = 600;
	delta++;
	return  (delta >= timeLimit);
}