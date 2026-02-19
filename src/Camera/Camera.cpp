#include "Camera.h"
#include <glm/gtc/matrix_transform.hpp>

Camera::Camera(glm::vec3 startPos)
{
    position = startPos;
    worldUp = glm::vec3(0.0f, 1.0f, 0.0f);

    yaw = -90.0f;
    pitch = 0.0f;

    movementSpeed = 5.0f;
    mouseSensitivity = 0.1f;

    UpdateCameraVectors();
}

void Camera::Camera::processKeyboard(GLFWwindow* window, float deltaTime)
{
    float velocity = movementSpeed * deltaTime;
    if (glfwGetKey(window, GLFW_KEY_W) == GLFW_PRESS)
        position += front * velocity;
    if (glfwGetKey(window, GLFW_KEY_S) == GLFW_PRESS)
        position -= front * velocity;
    if (glfwGetKey(window, GLFW_KEY_A) == GLFW_PRESS)
        position -= right * velocity;
    if (glfwGetKey(window, GLFW_KEY_D) == GLFW_PRESS)
        position += right * velocity;
}

void Camera::processMouseMovement(float xoffset, float yoffset)
{
    xoffset *= mouseSensitivity;
    yoffset *= mouseSensitivity;
    yaw += xoffset;
    pitch += yoffset;
    if (pitch > 89.0f)      pitch = 89.0f;
    if (pitch < -89.0f)     pitch = -89.0f;
    UpdateCameraVectors();
}

void Camera::UpdateCameraVectors()
{
    glm::vec3 new_Direction;
    new_Direction.x = cos(glm::radians(yaw)) * cos(glm::radians(pitch));
    new_Direction.y = sin(glm::radians(pitch));
    new_Direction.z = sin(glm::radians(yaw)) * cos(glm::radians(pitch));
    front = glm::normalize(new_Direction);
    right = glm::normalize(glm::cross(front, worldUp));
    up = glm::normalize(glm::cross(right, front));
}

glm::mat4 Camera::GetViewMatrix() const
{
    return glm::lookAt(position, position + front, up);
}