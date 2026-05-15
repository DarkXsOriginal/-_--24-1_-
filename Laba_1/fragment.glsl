#version 330 core

in vec3 FragPos;
in vec3 Normal;

out vec4 FragColor;

struct Material {
    vec3 ambient;
    vec3 diffuse;
    vec3 specular;
    float shininess;
};

struct Light {
    vec3 position;
    vec3 ambient;
    vec3 diffuse;
    vec3 specular;
};

uniform Material material;
uniform Light lightContour;
uniform Light lightFront;
uniform Light lightFill;
uniform vec3 viewPos;

void main() {
    vec3 norm = normalize(Normal);
    vec3 viewDir = normalize(viewPos - FragPos);
    
    vec3 lightDir = normalize(lightContour.position - FragPos);
    float diff = max(dot(norm, lightDir), 0.0);
    vec3 reflectDir = reflect(-lightDir, norm);
    float spec = pow(max(dot(viewDir, reflectDir), 0.0), material.shininess);
    
    vec3 ambient = lightContour.ambient * material.ambient;
    vec3 diffuse = lightContour.diffuse * (diff * material.diffuse);
    vec3 specular = lightContour.specular * (spec * material.specular);
    
    vec3 lightDirFront = normalize(lightFront.position - FragPos);
    float diffFront = max(dot(norm, lightDirFront), 0.0);
    vec3 reflectDirFront = reflect(-lightDirFront, norm);
    float specFront = pow(max(dot(viewDir, reflectDirFront), 0.0), material.shininess);
    
    vec3 ambientFront = lightFront.ambient * material.ambient;
    vec3 diffuseFront = lightFront.diffuse * (diffFront * material.diffuse);
    vec3 specularFront = lightFront.specular * (specFront * material.specular);
    
    vec3 lightDirFill = normalize(lightFill.position - FragPos);
    float diffFill = max(dot(norm, lightDirFill), 0.0);
    vec3 reflectDirFill = reflect(-lightDirFill, norm);
    float specFill = pow(max(dot(viewDir, reflectDirFill), 0.0), material.shininess);
    
    vec3 ambientFill = lightFill.ambient * material.ambient;
    vec3 diffuseFill = lightFill.diffuse * (diffFill * material.diffuse);
    vec3 specularFill = lightFill.specular * (specFill * material.specular);
    
    vec3 result = ambient + diffuse + specular +
                  ambientFront + diffuseFront + specularFront +
                  ambientFill + diffuseFill + specularFill;
    
    FragColor = vec4(result, 1.0);
}