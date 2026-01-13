#pragma once
#include "DxLib.h"
#include <cstdlib>
#include<ctime>
const int WIDTH = 960, HEIGHT = 640;
const int FPS = 60;
const int OBS_MAX = 20;//障害物のマックス値

enum Scene
{
	TITLE,
	MAINGAME,
	GAMEOVER,
};

const struct Vector2 {
	int x, y;
};

const struct Rect {
	Vector2 pos;
	Vector2 velocity;
	int w, h;
	bool state;
};

const struct Circle {
	Vector2 pos;
	Vector2 velocity;
	int r;
	bool state;
	bool isCircle;
};