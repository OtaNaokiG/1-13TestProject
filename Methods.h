#pragma once
#include "Variables.h"

Scene TitleMethos(void);
Scene MainGame(void);
Scene GameOverScene(void);

void SetMyRect(Rect SetRect);

//ï`âÊä÷êî
void DrawMyRect(Rect toDraw,bool isPlayer);
void DrawMyCircle(Circle toDraw,bool isPlayer);
void DrawComboScore(int combo);

//ìñÇΩÇËîªíË
void BoxColliderToGround(Rect toCheck);
void CircleColliderToGround(Circle toCheck);