#ifndef SHADER_H
#define SHADER_H

#include <string>
#include <GL/glew.h>

class Shader {
private:
    GLuint programID;

public:
    Shader();
    ~Shader();

    bool loadFromFile(const std::string& vertexPath, const std::string& fragmentPath);
    Shader& use();
    void unuse();
    GLuint getID();

    Shader& setInt(const std::string& name, int value);
    Shader& setFloat(const std::string& name, float value);
    Shader& setVec3(const std::string& name, float x, float y, float z);
    Shader& setVec3(const std::string& name, const float* values);
    Shader& setMat4(const std::string& name, const float* matrix);
};

#endif