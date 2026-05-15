#ifndef CAMERA_H
#define CAMERA_H

#include <GL/glew.h>
#include <GLFW/glfw3.h>
#include <glm/glm.hpp>
#include <glm/gtc/matrix_transform.hpp>
#include <algorithm>

glm::mat4 part1_transform = glm::mat4(1.0f);
glm::mat4 part2_transform = glm::mat4(1.0f);
glm::mat4 part3_transform = glm::mat4(1.0f);
glm::mat4 part4_transform = glm::mat4(1.0f);
glm::mat4 part5_transform = glm::mat4(1.0f);

float part2_angle = 0.0f;
float part5_angle = 0.0f;

glm::vec3 part3_offset = glm::vec3(0.0f, 0.0f, 0.0f);
glm::vec3 part4_offset = glm::vec3(0.0f, 0.0f, 0.0f);

glm::vec3 part2_center = glm::vec3(0.70913f, 0.69896f, -0.12235f);
glm::vec3 part5_center = glm::vec3(0.70252f, 1.0041f, -1.5261f);

float min_part3_y = -0.05f;
float max_part3_y = 0.05f;
float min_part4_z = -0.03f;
float max_part4_z = 0.3f;

void processInput(GLFWwindow* window, glm::vec3& cameraPos, glm::vec3& cameraFront, glm::vec3& cameraUp, float deltaTime) {
    float cameraSpeed = 2.5f * deltaTime;
    float translateSpeed = 0.5f * deltaTime;
    float rotateSpeed = 50.0f * deltaTime;

    if (glfwGetKey(window, GLFW_KEY_W) == GLFW_PRESS)
        cameraPos += cameraSpeed * cameraFront;
    if (glfwGetKey(window, GLFW_KEY_S) == GLFW_PRESS)
        cameraPos -= cameraSpeed * cameraFront;
    if (glfwGetKey(window, GLFW_KEY_A) == GLFW_PRESS)
        cameraPos -= glm::normalize(glm::cross(cameraFront, cameraUp)) * cameraSpeed;
    if (glfwGetKey(window, GLFW_KEY_D) == GLFW_PRESS)
        cameraPos += glm::normalize(glm::cross(cameraFront, cameraUp)) * cameraSpeed;

    if (glfwGetKey(window, GLFW_KEY_N) == GLFW_PRESS) {
        part2_angle -= rotateSpeed;
        glm::mat4 translateToCenter = glm::translate(glm::mat4(1.0f), part2_center);
        glm::mat4 translateBack = glm::translate(glm::mat4(1.0f), -part2_center);
        part2_transform = translateToCenter * glm::rotate(glm::mat4(1.0f), glm::radians(part2_angle), glm::vec3(0.0f, 1.0f, 0.0f)) * translateBack;
    }
    if (glfwGetKey(window, GLFW_KEY_M) == GLFW_PRESS) {
        part2_angle += rotateSpeed;
        glm::mat4 translateToCenter = glm::translate(glm::mat4(1.0f), part2_center);
        glm::mat4 translateBack = glm::translate(glm::mat4(1.0f), -part2_center);
        part2_transform = translateToCenter * glm::rotate(glm::mat4(1.0f), glm::radians(part2_angle), glm::vec3(0.0f, 1.0f, 0.0f)) * translateBack;
    }

    if (glfwGetKey(window, GLFW_KEY_R) == GLFW_PRESS) {
        float newY = part3_offset.y + translateSpeed;
        if (newY >= min_part3_y && newY <= max_part3_y) {
            part3_offset.y = newY;
            part3_transform = glm::translate(glm::mat4(1.0f), part3_offset);
        }
    }
    if (glfwGetKey(window, GLFW_KEY_F) == GLFW_PRESS) {
        float newY = part3_offset.y - translateSpeed;
        if (newY >= min_part3_y && newY <= max_part3_y) {
            part3_offset.y = newY;
            part3_transform = glm::translate(glm::mat4(1.0f), part3_offset);
        }
    }

    if (glfwGetKey(window, GLFW_KEY_T) == GLFW_PRESS) {
        float newZ = part4_offset.z + translateSpeed;
        if (newZ >= min_part4_z && newZ <= max_part4_z) {
            part4_offset.z = newZ;
            part4_transform = glm::translate(glm::mat4(1.0f), part4_offset);
        }
    }
    if (glfwGetKey(window, GLFW_KEY_G) == GLFW_PRESS) {
        float newZ = part4_offset.z - translateSpeed;
        if (newZ >= min_part4_z && newZ <= max_part4_z) {
            part4_offset.z = newZ;
            part4_transform = glm::translate(glm::mat4(1.0f), part4_offset);
        }
    }

    if (glfwGetKey(window, GLFW_KEY_Y) == GLFW_PRESS) {
        part5_angle -= rotateSpeed;
        glm::mat4 translateToCenter = glm::translate(glm::mat4(1.0f), part5_center);
        glm::mat4 translateBack = glm::translate(glm::mat4(1.0f), -part5_center);
        part5_transform = translateToCenter * glm::rotate(glm::mat4(1.0f), glm::radians(part5_angle), glm::vec3(0.0f, 0.0f, 1.0f)) * translateBack;
    }
    if (glfwGetKey(window, GLFW_KEY_H) == GLFW_PRESS) {
        part5_angle += rotateSpeed;
        glm::mat4 translateToCenter = glm::translate(glm::mat4(1.0f), part5_center);
        glm::mat4 translateBack = glm::translate(glm::mat4(1.0f), -part5_center);
        part5_transform = translateToCenter * glm::rotate(glm::mat4(1.0f), glm::radians(part5_angle), glm::vec3(0.0f, 0.0f, 1.0f)) * translateBack;
    }

    if (glfwGetKey(window, GLFW_KEY_U) == GLFW_PRESS) {
        part2_angle = 0.0f;
        part2_transform = glm::mat4(1.0f);
        part3_offset = glm::vec3(0.0f, 0.0f, 0.0f);
        part3_transform = glm::translate(glm::mat4(1.0f), part3_offset);
        part4_offset = glm::vec3(0.0f, 0.0f, 0.0f);
        part4_transform = glm::translate(glm::mat4(1.0f), part4_offset);
        part5_angle = 0.0f;
        part5_transform = glm::mat4(1.0f);
    }
}

#endif