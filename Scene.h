#ifndef SCENE_H
#define SCENE_H
//定义接口
#include "CMakeproject1.h"
class Scene {
public:
	Scene() = default;
	virtual ~Scene() = default;//                 必须写明虚结构

	virtual void init() = 0;
	virtual void update() = 0;
	virtual void render() = 0;
	virtual void clean() = 0;
	virtual void handleEvents(SDL_Event* event) = 0;




};
















#endif // SCENE_H