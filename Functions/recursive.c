#include <stdio.h>

double sum(double val){
    double result;
    if(val != 0 ){
        result = val + sum(val-1);
    }
    return result;

    /*
        val = 10
        result = 10 + sum(9) ::  10 + 9
            result = 19 + sum(8) :: 19 + 8
                result = 27 + sum(7) :: 27 + 7
                    result = 34 + sum(6) :: 34 + 6
                        result = 40 + sum(5) :: 40 + 5
                            result = 45 + sum(4) :: 45 + 4
                                result = 49 + sum(3) :: 49 + 3
                                    result = 52+ sum(2) :: 52 + 2
                                        result = 54 + sum(1) :: 54 + 1
                                            result = 55
                                            val = 0
        breaks
    */  
}
int main(){
    double result;
    result = sum(10);
    printf("%f", result);
    return 0;

    
}