#include <stdio.h>
#include <time.h>

int main(){

    //working with time
    time_t ti; //represents time as an integer
    //time(&ti); //gets time as an argument to return the calendar time

    //ctime(&ti); //returns date and time in the format Day Month Time Year

    printf("%s", ctime(&ti));

    return 0;
}