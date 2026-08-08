Creating a triangle is almost always the first project for anyone wishing to learn computer graphics.

OpenGL provides a suitable learning environment for beginners who are passionate about this field.

Later on, you will be introduced to more powerful technologies—such as Vulkan, which is widely used today—as well as other tools used in engine development, like Unreal Engine.



-Why start with a triangle?

A triangle is the simplest polygon and is one of the fundamental primitives used in real-time computer graphics , possessing the fewest number of angles. This makes it the fundamental building block for virtually everything you see; for instance, video game characters are rendered by the GPU as millions of tiny triangles assembled together to form complex shapes.

Current technology considers the triangle to be the most suitable geometric shape for achieving a balance of speed and quality, though even more efficient shapes may be discovered in the future.


-About the code 

It contains 3 main libraries:

GLFW
GLAD
KHRPLATFORM

-> GLFW handles window creation, input processing, and OpenGL context management , 
It provides the window where the GPU's rendered output is presented on the screen.

-> GLAD dynamically loads and manages pointers to modern OpenGL functions and extensions at runtime.

-> KHRPLATFORM serves as a hardware and operating system abstraction layer, ensuring that basic code structures look and behave identically whether compiled on Windows or Linux



NOTE - You will notice that the code required to draw a single triangle is quite lengthy; this is because over 85% of the code is dedicated to establishing connections between the components and set them ready rather than simply rendering the shape itself. 
Once you have mastered this stage, you will not need to set them up again.


I’ve added some brief comments above key code sections, such as VAOs and VBOs.

I apologize if the project isn't "perfect " ; I am a beginner too and am learning just like you. :)

I recommend learning from sources such as : https://learnopengl.com/

There are also useful videos available on YouTube.

a popular one is : https://youtu.be/45MIykWJ-C4?si=oewwFPZjyP5Puvuj

this is the colors of the triangle by default , you can change them as you want ! :





<img width="781" height="822" alt="Screenshot 2026-08-08 220155" src="https://github.com/user-attachments/assets/a9f0a7a1-75f6-46ac-9e45-75ecddc70e26" />
 









i hope you like it :)
good luck in your journey bro !! 
