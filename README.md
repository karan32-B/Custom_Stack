CUSTOM STACK IMPLEMENTATION

This repository contains a simple, reliable, and clean C++ implementation of a custom Stack data structure using a fixed-size array. This project is part of the Day 16 curriculum of the Gow AI Academy internship, in association with RFT (Ruhil Future Technologies).


Core Functions:

push(int x): Inserts an element x onto the top of the stack.

pop(): Removes and returns the element at the top of the stack.

peek(): Returns the top element without removing it.

isEmpty(): Evaluates whether the stack currently contains zero elements.

Error Handling:

Stack Overflow: Actively checked when calling push(). If the stack is filled to its maximum capacity, it blocks insertion and prints a friendly error message.

Stack Underflow: Actively checked during pop() and peek(). If the stack is empty, it returns a placeholder error sentinel (-1) and alerts the user.

Bonus Features Included:

Track Current Size: Easily retrieve the number of items stored in the stack at any given moment.

Display Entire Stack: A clean visual representation printed to the console showing the stack's contents from top to bottom.

If you don't know that how any code file or folder upload on github repository :
1) git init
2) git add . (. for adding all files )
3) git commit -m " "
4) git remote add origin < YOUR_REPOSITORY_URL >
5) git push origin main

NOTE: If your origin is master and you want to change to main then change by:
 git branch -M main
