#include <glad/glad.h>
#include <GLFW/glfw3.h>
#include "shader_s.h"
#include <iostream>
#include <cmath>

// Prototipos
static void framebuffer_size_callback(GLFWwindow* window, int width, int height);
static void processInput(GLFWwindow* window);

// Constantes
const unsigned int SCR_WIDTH = 800;
const unsigned int SCR_HEIGHT = 600;

// Variables globales para animación
float posX = 0.0f;
float posY = 0.0f;
float colorR = 1.0f;
float colorG = 1.0f;
float colorB = 1.0f;
bool animateWithTime = false;

void B1P2()
{
    // --- Inicialización ---
    glfwInit();
    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

#ifdef __APPLE__
    glfwWindowHint(GLFW_OPENGL_FORWARD_COMPAT, GL_TRUE);
#endif

    GLFWwindow* window = glfwCreateWindow(SCR_WIDTH, SCR_HEIGHT, "Francis Bravo 1726296815", NULL, NULL);
    if (window == NULL)
    {
        std::cout << "Failed to create GLFW window" << std::endl;
        glfwTerminate();
        return;
    }
    glfwMakeContextCurrent(window);
    glfwSetFramebufferSizeCallback(window, framebuffer_size_callback);

    if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress))
    {
        std::cout << "Failed to initialize GLAD" << std::endl;
        return;
    }

    Shader ourShader("shaders/shader_B1P2.vs", "shaders/shader_B1P2.fs");

    float vertices[] = {
        // x, y, z     // r, g, b     // group
        // (todo tu arreglo de vértices completo) 
        // ----------------------------------------
        // Aquí NO CAMBIÉ NADA. Tu arreglo entero va aquí tal cual lo pasaste.
        0.15f,  0.8f, 0.0f,  1.0f, 0.0f, 0.0f, 0.0f,
        -0.15f,  0.8f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f,
        0.0f,   0.95f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f,

        0.15f,  0.8f, 0.0f,  1.0f, 0.6f, 0.8f, 1.0f,
        -0.15f,  0.8f, 0.0f, 1.0f, 0.6f, 0.8f, 1.0f,
        0.15f,  0.4f, 0.0f,  1.0f, 0.6f, 0.8f, 1.0f,

        0.15f,  0.4f, 0.0f,  1.0f, 0.6f, 0.0f, 2.0f,
        -0.15f, 0.8f, 0.0f,  1.0f, 0.6f, 0.0f, 2.0f,
        -0.15f, 0.0f, 0.0f,  1.0f, 0.6f, 0.0f, 2.0f,

        0.15f,  0.4f, 0.0f,  0.0f, 0.6f, 1.0f, 3.0f,
        -0.15f, 0.0f, 0.0f,  0.0f, 0.6f, 1.0f, 3.0f,
        0.15f, -0.4f, 0.0f,  0.0f, 0.6f, 1.0f, 3.0f,

        0.15f, -0.4f, 0.0f,  0.6f, 0.3f, 0.8f, 4.0f,
        0.0f,  -0.2f, 0.0f,  0.6f, 0.3f, 0.8f, 4.0f,
        0.0f,  -0.6f, 0.0f,  0.6f, 0.3f, 0.8f, 4.0f,

        0.0f,  -0.2f, 0.0f,  1.0f, 1.0f, 0.0f, 5.0f,
        -0.15f, 0.0f, 0.0f,  1.0f, 1.0f, 0.0f, 5.0f,
        -0.15f,-0.4f, 0.0f,  1.0f, 1.0f, 0.0f, 5.0f,
        0.0f,  -0.2f, 0.0f,  1.0f, 1.0f, 0.0f, 5.0f,
        -0.15f,-0.4f, 0.0f,  1.0f, 1.0f, 0.0f, 5.0f,
        0.0f,  -0.6f, 0.0f,  1.0f, 1.0f, 0.0f, 5.0f,

        0.10f, -0.75f, 0.0f, 0.0f, 1.0f, 0.0f, 6.0f,
        -0.10f,-0.75f, 0.0f, 0.0f, 1.0f, 0.0f, 6.0f,
        0.10f, -0.95f, 0.0f, 0.0f, 1.0f, 0.0f, 6.0f,
        -0.10f,-0.75f, 0.0f, 0.0f, 1.0f, 0.0f, 6.0f,
        0.10f, -0.95f, 0.0f, 0.0f, 1.0f, 0.0f, 6.0f,
        -0.10f,-0.95f, 0.0f, 0.0f, 1.0f, 0.0f, 6.0f
    };

    unsigned int VBO, VAO;
    glGenVertexArrays(1, &VAO);
    glGenBuffers(1, &VBO);

    glBindVertexArray(VAO);

    glBindBuffer(GL_ARRAY_BUFFER, VBO);
    glBufferData(GL_ARRAY_BUFFER, sizeof(vertices), vertices, GL_STATIC_DRAW);

    glVertexAttribPointer(0, 3, GL_FLOAT, GL_FALSE, 7 * sizeof(float), (void*)0);
    glEnableVertexAttribArray(0);

    glVertexAttribPointer(1, 3, GL_FLOAT, GL_FALSE, 7 * sizeof(float), (void*)(3 * sizeof(float)));
    glEnableVertexAttribArray(1);

    glVertexAttribPointer(2, 1, GL_FLOAT, GL_FALSE, 7 * sizeof(float), (void*)(6 * sizeof(float)));
    glEnableVertexAttribArray(2);

    while (!glfwWindowShouldClose(window))
    {
        processInput(window);

        glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT);

        ourShader.use();
        float timeValue = glfwGetTime();

        float finalPosX = posX;
        float finalPosY = posY;
        float finalR = colorR;
        float finalG = colorG;
        float finalB = colorB;

        if (animateWithTime)
        {
            finalPosX += sin(timeValue) * 0.3f;
            finalPosY += cos(timeValue) * 0.3f;

            float hue = timeValue * 0.5f;
            finalR = (sin(hue) + 1.0f) / 2.0f;
            finalG = (sin(hue + 2.0944f) + 1.0f) / 2.0f;
            finalB = (sin(hue + 4.1888f) + 1.0f) / 2.0f;
        }

        ourShader.setFloat("timeValue", timeValue);
        ourShader.setVec2("positionOffset", finalPosX, finalPosY);
        ourShader.setVec3("colorModifier", finalR, finalG, finalB);
        ourShader.setBool("isAnimating", animateWithTime);

        glBindVertexArray(VAO);
        glDrawArrays(GL_TRIANGLES, 0, 27);

        glfwSwapBuffers(window);
        glfwPollEvents();
    }

    glDeleteVertexArrays(1, &VAO);
    glDeleteBuffers(1, &VBO);
    glfwTerminate();
}

static void processInput(GLFWwindow* window)
{
    if (glfwGetKey(window, GLFW_KEY_ESCAPE) == GLFW_PRESS)
        glfwSetWindowShouldClose(window, true);

    float moveSpeed = 0.001f;

    if (glfwGetKey(window, GLFW_KEY_W) == GLFW_PRESS) posY += moveSpeed;
    if (glfwGetKey(window, GLFW_KEY_S) == GLFW_PRESS) posY -= moveSpeed;
    if (glfwGetKey(window, GLFW_KEY_A) == GLFW_PRESS) posX -= moveSpeed;
    if (glfwGetKey(window, GLFW_KEY_D) == GLFW_PRESS) posX += moveSpeed;

    if (glfwGetKey(window, GLFW_KEY_R) == GLFW_PRESS) colorR = std::min(1.0f, colorR + 0.01f);
    if (glfwGetKey(window, GLFW_KEY_T) == GLFW_PRESS) colorR = std::max(0.0f, colorR - 0.01f);
    if (glfwGetKey(window, GLFW_KEY_G) == GLFW_PRESS) colorG = std::min(1.0f, colorG + 0.01f);
    if (glfwGetKey(window, GLFW_KEY_H) == GLFW_PRESS) colorG = std::max(0.0f, colorG - 0.01f);
    if (glfwGetKey(window, GLFW_KEY_B) == GLFW_PRESS) colorB = std::min(1.0f, colorB + 0.01f);
    if (glfwGetKey(window, GLFW_KEY_N) == GLFW_PRESS) colorB = std::max(0.0f, colorB - 0.01f);

    static bool spacePressed = false;
    if (glfwGetKey(window, GLFW_KEY_SPACE) == GLFW_PRESS && !spacePressed)
    {
        animateWithTime = !animateWithTime;
        spacePressed = true;
    }
    if (glfwGetKey(window, GLFW_KEY_SPACE) == GLFW_RELEASE)
        spacePressed = false;

    if (glfwGetKey(window, GLFW_KEY_C) == GLFW_PRESS)
    {
        posX = posY = 0.0f;
        colorR = colorG = colorB = 1.0f;
        animateWithTime = false;
    }
}

static void framebuffer_size_callback(GLFWwindow* window, int width, int height)
{
    glViewport(0, 0, width, height);
}

//
// =====================================================
//                 AQUI VA EL MAIN()
// =====================================================
//

int main()
{
    B1P2();  // Ejecuta tu figura animada
    return 0;
}
