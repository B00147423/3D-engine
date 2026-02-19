#pragma once
#include <glad/glad.h>
#include <GLFW/glfw3.h>
#include "Camera/Camera.h"


#include <glm/gtc/matrix_transform.hpp>
#include <glm/gtc/type_ptr.hpp>
#include <iostream>
class Application
{
public:
    Application();
    ~Application();

    void Run();

private:
    void Init();
    void Update();
    void Render();
    void Shutdown();

private:
    GLFWwindow* window;

    Camera camera;

    unsigned int VAO, VBO;
    unsigned int shaderProgram;

    bool rotating;
    bool firstMouse;
    float lastX, lastY;

    float deltaTime;
    float lastFrame;
};
