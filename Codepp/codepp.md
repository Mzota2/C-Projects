# Shifting from C to C++

## Project structure differences


## C

```C

//Key changes between C & C++

#include <stdio.h> //standard input output header

int main(){
    return 0;
}


```
## C++
```C++
//A project structure in C++

#include <iostream.h> //input output stream header

using namespace std;

int main(){
    return 0;
}


// both execution begin in the main function


```

## User input and printing messages

### C

```C

//Key changes between C & C++

#include <stdio.h> //standard input output header

int main(){

    int num1;

    printf("Enter the first number: ");
    scanf("%d", &num1);

    return 0;
}

//A project structure in C++

```

This prints : Enter the first number:  
...waits for user input

### C++

```C++
#include <iostream.h> //input output stream header

using namespace std;

int main(){

    int num1;

    cout << "Enter the first number: " << endl; //prints the message
    cin >> num1; //prompts for user input

    return 0;
}


// both execution begin in the main function


```


## The String Data type in C++

### C
You have to import the string header to use the string data type which is derived from the character data type or use the character data type to create a string
```C
#include <stdio.h> //input output stream header

#include <string.h>

int main(){

    string username = "Fredrick";
    //this is equivalent to

    char username[20] = "Fredrick";

    printf("%s", username); //prints the message
    //this also hightlights how to print a value of a variable in C

    return 0;
}

```

## C++
You don't have to import the string header because in C++ it is part of the compiler.

```C++
#include <iostream.h> //input output stream header

using namespace std;

int main(){

    string username = "Fredrick";

    cout << username << endl; //prints the message
    //this also hightlights how to print a value of a variable in C++

    return 0;
}

```


## The **Boolean** data type also works the same way

In C, you have to include or import the "bool.h" header while in C++ it is also part of the language.


### C++
```C++
#include <iostream.h> //input output stream header

using namespace std;

int main(){

    bool isMale = true;

    if(isMale){
        cout << "User is a male"<< endl; //prints the message
        //this also hightlig
    }
    else{
          cout << "User is not a male"<< endl; //prints the message
        //this also hightlights how to print a value of a variable in C++
    }

    return 0;
}

```

## OOP & Structured Programming

C++ is an Object Oriented Programming Language while C is just a structured programming language

### OOP
if you reading OOP from the right to left it becomes Programming Oriented Objects, this is exactly the meaning of Object Oriented Programming. In simpler terms, it means creating programs by creating user-defined data types (Objects) that contain both data and functions.

### Structured/ Procedural Programming
It means programming by creating a set of procedures which involves both functions and data types.


## Why is OOP preferred to the latter?
Some of the reasons are:

1. It reduces code
2. It increases re-usability of code hence improving performance
3. It improves security (Encapsulation)  
etc..


### Sample OOP Program in C++ compared to Structured Program in C

```C
#include <stdio.h>

struct Student{
    char name[20];
    char major[20];
    char regNo[20] = "None";
    double gpa;
}

int main(){

    struct Student student1 = {
        "Fredrick",
        "Information Systems and Security",
        3.5
    };

    struct Student student2 = {
        "John",
        "Biomedical Engineering",
        2.6
    };

    printf("%s, %s, %f", student1.name, student1.major, student1.gpa);

}

```


### C++

```C++

#include <iostream.h>

using namespace std;

Class Student{
    private:
        string regNo;
        double gpa;
    public:
        string name;
        string major;

        Student(string sregNo, string sname, string smajor, double sgpa){
            regNo = sregNo;
            name = sname;
            major = smajor;
            setGpa(sgpa);
            setRegNo(sregNo);
        }

    void setRegNo(string sregNo){
        if(sregNo.length >= 20){
            regNo = sregNo;
        }else{
            regNo = "None";
        }

       
    }

    void setGpa(double sgpa){
        if(sgpa >= 1){
            gpa= sgpa;
        }else{
            gpa = 0.0;
        }
       
    }

    string getRegNo(){
        return regNo;
    }

    double getGpa(){
        return gpa;
    }
}

int main(){

    Student student1 ("BISS/22/SS/001", "Fredrick", "Information Systems and Security", 3.0);

    cout << student1.name <<" " << student1.major << " "
     << student1.gpa << " " << student1.regNo << endl;

    return 0;
}

```

More details will be provided later...