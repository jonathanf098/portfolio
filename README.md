# portfolio
Portfolio for module 8

# Summarize the project and what problem it was solving.
This project is a program that is aimed at teaching students the concept of fiscal responsibility. Specifically focusing on the topics of investing and the power of compound interest. With this program, a student can see how investments can grow over time with different factors such as APR, monthly deposit, and total investment time.

# What did you do particularly well?
I think I handled the menu loop pretty well in this project. I used a do while loop to implement a loop that use the letters Y and N as sentinel values. Also input validation was very thought out as we can catch ios_base::failure, ios_base::failbit, and it the program can throw out invalid_argument when a value is the correct type but doesn't make since to our specific requirements. Like Annual interest being over 100% or Monthly deposit being under $0. 

# Where could you enhance your code? How would these improvements make your code more efficient, secure, and so on?
I could enhance my code by capping extremely large dollar amounts to be inputted into the program. This improvement would make the program more secure as it eliminates the possibility for the value not to fit into the float data type causing C++ to turn the value into "inf". Also by adding this cap, it stops the user from just typing in random numbers and actually try out realistic scenarios. Creating an optimal learning environment. 

# Which pieces of the code did you find most challenging to write, and how did you overcome this? What tools or resources are you adding to your support network?
The most challenging piece of code to write was definitely the menu loop. Handling try-catch statement within a do-while loop was initially a lot to manage. I had to ensure I followed best coding practices while still ensure my logic was correct. I overcame this by taking it slow and focusing on one line at a time. I had to research things like numeric_limits, cin.eof(), cin.ignore(), and throwing exceptions. Websites like W3Schools and Stack Overflow were a big help and I will be using them again in the future.

# What skills from this project will be particularly transferable to other projects or course work?
This project contains many transferable skills such as validating input, object-oriented programming, debugging, and formatted output. There are many more I can mention as a project like this encompassed many aspects that will be very important for any program you work on.

# How did you make this program maintainable, readable, and adaptable?
I made this program maintainable and readable by using descriptive names, comments, and keeping my modulization to a minimum. It's adaptable because of the separation of concerns that we built the foundation for. We already have a separate class for finicialData. If we wanted to add additional methods to that class we can easily open that file and add whatever we want. Then we can just call that method from main, keeping everything clean while allowing for additional functionality
