#include "Variables.h"
#include "Methods.h"

int WINAPI WinMain(HINSTANCE hInstace, HINSTANCE hPrevInstance, LPSTR lpCmdLine, int nCmdShow) {

	SetWindowText("PrimaticeCatcher");
	SetGraphMode(WIDTH, HEIGHT, 32);
	ChangeWindowMode(TRUE);
	if (DxLib_Init() == -1)return -1;
	SetBackgroundColor(0, 0, 0);
	SetDrawScreen(DX_SCREEN_BACK);

	Scene scene = TITLE;

	while (1) {
		ClearDrawScreen();

		switch (scene)
		{
		case TITLE:

			scene = TitleMethos();

			break;
		case MAINGAME:

			scene = MainGame();

			break;
		case GAMEOVER:

			scene = GameOverScene();

			break;
		default:
			break;
		}

		ScreenFlip();
		WaitTimer(1000 / FPS);
		if (ProcessMessage() == -1)break;
		if (CheckHitKey(KEY_INPUT_ESCAPE) == 1)break;
	}

	DxLib_End();//DXÉâÉCÉuÉâÉäÇÃèIóπ
	return 0;
}