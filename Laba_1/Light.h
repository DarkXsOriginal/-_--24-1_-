#ifndef LIGHT_H
#define LIGHT_H

#include <glm/glm.hpp>
#include "Shader.h"

void setupLights(Shader& OurShader) {
    OurShader.setVec3("lightContour.position", glm::value_ptr(glm::vec3(-2.0f, 1.5f, -2.0f)));
    OurShader.setVec3("lightContour.ambient", glm::value_ptr(glm::vec3(0.05f, 0.05f, 0.1f)));
    OurShader.setVec3("lightContour.diffuse", glm::value_ptr(glm::vec3(0.8f, 0.6f, 1.0f)));
    OurShader.setVec3("lightContour.specular", glm::value_ptr(glm::vec3(1.0f, 0.8f, 1.2f)));

    OurShader.setVec3("lightFront.position", glm::value_ptr(glm::vec3(2.0f, 2.5f, 2.0f)));
    OurShader.setVec3("lightFront.ambient", glm::value_ptr(glm::vec3(0.15f, 0.15f, 0.15f)));
    OurShader.setVec3("lightFront.diffuse", glm::value_ptr(glm::vec3(0.9f, 0.85f, 0.8f)));
    OurShader.setVec3("lightFront.specular", glm::value_ptr(glm::vec3(1.0f, 1.0f, 0.9f)));

    OurShader.setVec3("lightFill.position", glm::value_ptr(glm::vec3(-1.5f, -1.0f, 1.5f)));
    OurShader.setVec3("lightFill.ambient", glm::value_ptr(glm::vec3(0.08f, 0.08f, 0.12f)));
    OurShader.setVec3("lightFill.diffuse", glm::value_ptr(glm::vec3(0.5f, 0.55f, 0.7f)));
    OurShader.setVec3("lightFill.specular", glm::value_ptr(glm::vec3(0.3f, 0.35f, 0.5f)));
}

void animateContourLight(Shader& OurShader, float time) {
    glm::vec3 animatedPos(-2.0f * cos(time * 0.5f), 1.5f, -2.0f * sin(time * 0.5f));
    OurShader.setVec3("lightContour.position", glm::value_ptr(animatedPos));
}

#endif