#ifndef SCENE_MAIN_H
#define SCENE_MAIN_H

#include "scene.h"

class Scenemain : public Scene {
public:
	Scenemain();
	~Scenemain();


	void update()override;
	void render()override;
	void handleEvents(SDL_Event* event)override;//ÊÂ¼þ
	void init()override;
	void clean()override;

};







#endif // SCENE_MAIN_H