
#include "glad.h"       // Always first!
#include <GLFW/glfw3.h> // GLFW must come AFTER glad
#include <iostream>
#include <glm/glm.hpp>


	int main()
	{
		glfwInit();

		// GLFW provides the main window where your 2D/3D graphics // will be displayed.

		GLFWwindow* window = glfwCreateWindow(800, 800, " Sacred triangle", nullptr, nullptr);
		// in case if the window run crashed 
		if (window == nullptr) {
			std::cout << "opps ! careful bro . \n";
			glfwTerminate();
			return -1;

		}

		glfwMakeContextCurrent(window);
		//activate OpenGL function using GLAD 
		gladLoadGL();

		//float array contains the positions of the triangle's vertices. // Since the triangle is 2D, the Z coordinate remains 0.
		float vertices[] = {
		-0.9f, -0.9f,
		 0.9f, -0.9f,
		 0.0f,  0.9f
		};

		/* A VBO (Vertex Buffer Object) stores our vertex data so that OpenGL can access it.
		A VAO (Vertex Array Object) stores the configuration that tells OpenGL how to interpret the vertex data. */

		unsigned int VBO;
		unsigned int VAO;

		glGenBuffers(1, &VBO);
		glGenVertexArrays(1, &VAO);

		glBindVertexArray(VAO);
		glBindBuffer(GL_ARRAY_BUFFER, VBO);

		// Copy the vertex data from our CPU-side array into the OpenGL vertex buffer.

		glBufferData(
			GL_ARRAY_BUFFER,
			sizeof(vertices),
			vertices,
			GL_STATIC_DRAW
		);


		glVertexAttribPointer(
			0,
			2,
			GL_FLOAT,
			GL_FALSE,
			2 * sizeof(float),
			(void*)0
		);

		glEnableVertexAttribArray(0);

		const char* vertexShaderSource = R"(
#version 330 core

layout (location = 0) in vec2 aPos;

void main()
{
    gl_Position = vec4(aPos, 0.0, 1.0);
}
)";




		const char* fragmentShaderSource = R"(
#version 330 core

out vec4 FragColor;

void main()
{
FragColor = vec4(
    0.376,
    0.173,
    0.522,
    1.0
);
}
)";

		unsigned int vertexShader;

		vertexShader = glCreateShader(GL_VERTEX_SHADER);

		glShaderSource(
			vertexShader,
			1,
			&vertexShaderSource,
			nullptr
		);

		glCompileShader(vertexShader);

		unsigned int fragmentShader;

		fragmentShader = glCreateShader(GL_FRAGMENT_SHADER);

		glShaderSource(
			fragmentShader,
			1,
			&fragmentShaderSource,
			nullptr
		);

		glCompileShader(fragmentShader);

		unsigned int shaderProgram;

		shaderProgram = glCreateProgram();

		glAttachShader(shaderProgram, vertexShader);

		glAttachShader(shaderProgram, fragmentShader);

		glLinkProgram(shaderProgram);

		// Main rendering loop.

		while (!glfwWindowShouldClose(window))
		{
			glClearColor(
				0.8196f,
				0.7137f,
				0.8588f,
				1.0f
			);


			glClear(GL_COLOR_BUFFER_BIT);

			glUseProgram(shaderProgram);
			glBindVertexArray(VAO);
			glDrawArrays(GL_TRIANGLES, 0, 3);

			glfwSwapBuffers(window);
			glfwPollEvents();
		}

		glDeleteShader(vertexShader);
		glDeleteShader(fragmentShader);



		glfwDestroyWindow(window);
		glfwTerminate();
		return 0;


	}


