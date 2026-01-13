#include "Variables.h"

//ゲームオーバー処理
Scene GameOverScene() {

	SetFontSize(50);
	DrawString(WIDTH / 2 - 130, HEIGHT / 2, "GAME OVER", 0xfffff);

	static int delta = 0;
	const int changeToTitleTime = 300;
	delta++;
	if (delta >= changeToTitleTime) {
		return TITLE;
	}

	return GAMEOVER;
}