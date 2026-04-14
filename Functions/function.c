#include <stdio.h>

//prototyping functions for hoisiting

int cube(int num); //prototyping a

int sum(int num1, int num2);

void sayHi(char user[], int age){
    printf("Hello %s, you are %d years old \n", user, age);
}

int max(int num1, int num2, int num3){
    int result;

    if(num1 >= num2 && num1 >= num3){
        result = num1;
    }

    else if(num2 >= num1 && num2 >= num3){
        result = num1;
    }
    else{
        result = num3;
    }

    return result;
}

int main(){
    //a function is a collection of code that performs a specific task

    //the return type of the information
    //void it means it wont return anythin g
  
    sayHi("Emmanuel", 20);

    // cube(20);

    printf("%d \n", cube(20));

    printf("%d \n", sum(10, 30));

    return 0;
}

//creating a function that returns data
int cube(int num1){
    int answer = num1 * num1 * num1;
    return answer;
}

int sum(int num1, int num2){
    int result;
    result = num1+ num2;
    return result;
}
