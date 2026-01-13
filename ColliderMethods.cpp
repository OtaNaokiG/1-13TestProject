#include "Variables.h"
#include"ObjectsVariables.h"

extern int combo;
//ボックスから地面の当たり判定の関数
void BoxColliderToGround(Rect toCheck) {

	int Dx = Ground.pos.x - toCheck.pos.x;
	int Dy = Ground.pos.y - toCheck.pos.y;
	if (Dx < Ground.w / 2 + toCheck.w / 2 &&
		Dy < Ground.h / 2 + toCheck.h / 2) {

		if (toCheck.state == true) {
			combo = 0;
		}
	}
}
//円から地面の当たり判定の関数
void CircleColliderToGround(Circle toCheck) {

	int Dy = Ground.pos.x - toCheck.pos.x;

	if (Dy < Ground.h / 2 + toCheck.r) {
		combo = 0;
		toCheck.state = false;
	}
	
}