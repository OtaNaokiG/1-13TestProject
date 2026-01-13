#include "Variables.h"
#include"ObjectsVariables.h"

//矩形を書くための関数
void DrawMyRect(Rect toDraw,bool isPlayer) {
	bool fill = true;
	if (isPlayer) {
		fill = false;
	}
	if (toDraw.state == true) {
		DrawBox(toDraw.pos.x - toDraw.w / 2, toDraw.pos.y - toDraw.h / 2,
			toDraw.pos.x + toDraw.w / 2, toDraw.pos.y + toDraw.h / 2,
			GetColor(255, 255, 255), fill);
	}
}
//円を書くための関数
void DrawMyCircle(Circle toDraw,bool isPlayer) {
	bool fill = true;
	if (isPlayer) {
		fill = false;
	}
	if (toDraw.state == true) {
		DrawCircle(toDraw.pos.x, toDraw.pos.y, toDraw.r, GetColor(255, 255, 255), fill);
	}
}
//コンボ数を書くための関数
void DrawComboScore(int  combo) {
	SetFontSize(25);
	DrawFormatString(560, 540, 0xfffff, "変数 combo の値は %d です", combo);
	
}

