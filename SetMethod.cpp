#include "Variables.h"
#include"ObjectsVariables.h"


void SetMyRect(Rect SetRect) {

	for (int i = 0; i < OBS_MAX; i++) {
		if (Box[i].state = false) {

			Box[i].pos.x = SetRect.pos.x;
			Box[i].pos.y = SetRect.pos.y;

			Box[i].velocity.x = SetRect.velocity.x;
			Box[i].velocity.y = SetRect.velocity.y;

			Box[i].w = SetRect.w;
			Box[i].h = SetRect.h;

			Box[i].state = SetRect.state;
		}
	}
}
void SetMyCircle() {

}