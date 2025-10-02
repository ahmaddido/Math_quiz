# Math_quiz
The prototype displays 5 multiplication questions and keeps track of the score for each correct answer

This project was created after completing the Arduino Courses: Foundation and Interfacing with Hardware, as a way to make sure I fully understood the concepts. The idea came from wanting to build something that uses the three main hardware components:

- LCD
- Keypad
- 7-Segment LED display

The 7-Segment display is connected through a shift register and configured as common cathode. A precision potentiometer is also included to adjust the contrast of the LCD.

The LCD displays the 5 questions. To attempt a question, the user presses one of the keypad buttons (A, B, C, D, *). If the answer is correct, the score on the 7-Segment display increases by one.

Of course, this is just a basic project. As I continue my Arduino learning journey, I plan to expand and improve it with new features, that is why every Sketch will be numbered. 
