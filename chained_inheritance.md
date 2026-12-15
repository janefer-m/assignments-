# Chained Inheritance

this code demostrates, chained inheritance (multilevel) inheritance  in OOP where a class is derived from another derived class.



##  What Does This Program Do?
The program creates a profile for a university student named **Amina** and displays her personal details, student ID, and degree course. Instead of writing all the code in one big block, it builds her profile step-by-step across three connected classes.



##  How the Classes Are Structured

Think of this hierarchy like building blocks, where each new level keeps everything from the previous level and adds something new:
this is shown in the image uploaded in the chained pic.jpeg file.



 1. Person (The Foundation)
* **What it holds:** name and age.
* **Key feature:** Uses the protected keyword so that child classes (Student and UniversityStudent) can access name and age directly, while keeping them hidden from the outside world (main()).
* **Action:** displayPerson() prints the name and age.

 2. Student (Adding School Info)
* **How it connects:** class Student : public Person tells C++ that a Student *is a* Person.
* **What it adds:** studentID.
* **Constructor chaining:** Student(string n, int a, string id) : Person(n, a)passes the name and age up to the Person class to handle, while saving the studentID itself.
* displayStudent() calls displayPerson() first, then prints the student ID.

 3. UniversityStudent (Adding University Info)
* **How it connects:** class UniversityStudent : public Student tells C++ that a UniversityStudent *is a* Student (and by extension, also a Person).
* **What it adds:** course.
* **Actions:** 
  * displayUniversityStudent() calls displayStudent() (which in turn calls displayPerson()) and then prints the course.
  * study() prints a custom message using name (inherited from Person) and course (its own variable).



##  Inside main(): Bringing It All Together

When the program runs, main() only needs to interact with the final class (UniversityStudent):

1. **Object Creation:** 
   
   UniversityStudent student1("Amina", 20, "24/U/1234", "Electrical Engineering");
   
   This single line triggers a chain reaction of constructors: UniversityStudent passes data to Student, which passes data to Person.

2. **Calling Functions:**
   * student1.displayUniversityStudent(); triggers the chain of display functions from top to bottom.
   * student1.study(); runs the action specific to a university student.



##  Expected Output

When you compile and run this code, you will see:


UNIVERSITY STUDENT DETAILS
--------------------------
Name: Amina
Age: 20
Student ID: 24/U/1234
Course: Electrical Engineering
Amina is studying Electrical Engineering.




##  Key Takeaways
* **Code Reusability:** We didn't have to rewrite name and age inside Student or UniversityStudent—they were automatically inherited.
* **Constructor Chaining:** Child classes pass required information up to parent classes using : ParentClass(variables).
* **protected Access:** Acts as a middle ground between public and private, allowing child classes to share variables securely.
