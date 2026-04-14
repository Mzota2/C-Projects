#include <stdio.h>

int main(){

    // a container wheree we can store a piece of information
    //a data structure where a hundred of a piece of data can be stored.
    
    //type of data to be stored in an array

    int luckyNumbers[] = {4, 8, 15, 16, 20};
    int students []= {"Emmannuel", "Ken"};

    for(int i=0; i<5; i++){

        int value = luckyNumbers[i];
        int name = students[i];

        printf("%s", name);

        if(value%2 == 0){
            printf("%d \n", value);
        }
        else{
            printf("%d : Not Even Number \n", value);
        }
        
    }

    
    return 0;
}