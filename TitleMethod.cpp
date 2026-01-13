#include "Variables.h"

//É^ÉCÉgÉãèàóù
Scene TitleMethos() {

	SetFontSize(50);
	static int blinkTime = 0;
	blinkTime++;

	static int show = 1;
	if (blinkTime % 30 == 0) {

		show = show * -1;
	}
	if (show == 1) {
		DrawString(WIDTH / 2 - 130, HEIGHT / 2, "PUSH START", 0xfffff);
	}

	if (CheckHitKey(KEY_INPUT_SPACE) == 1) {

		return MAINGAME;
	}
	
	return TITLE;
}