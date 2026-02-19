#pragma once
#include <glm/glm.hpp>
#include <GLFW/glfw3.h>


class Camera
{

public:
	Camera(glm::vec3 startPos);

	void processKeyboard(GLFWwindow* window, float deltaTime);
	void processMouseMovement(float xoffset, float yoffset);

	glm::mat4 GetViewMatrix() const;

private:
	void UpdateCameraVectors();

private:
	glm::vec3 position;
	glm::vec3 front;
	glm::vec3 up;
	glm::vec3 right;
	glm::vec3 worldUp;

	float yaw;
	float pitch;
	float movementSpeed;
	float mouseSensitivity;
};