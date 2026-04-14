   // C++ calculator cmd app
   #include <iostream>
   using namespace std ;

   // function for addition given inputs by user
   double addition(double num1 ,double num2){
   
      return num1 + num2 ;
   }

   // Function to subtract two numbers entered by user
   double subtraction(double num1 ,double num2){
      if(num1 > num2){
         return num1 - num2 ;

      }else{
      return num2 - num1 ;
      }
      
}

   // Function to multiply two numbers entered by user
    double multiplication(double num1 ,double num2){
      return num1 * num2 ;

    }

    // Function to do division given two numbers by user
    double division(double num1 ,double num2){
      if (num1 == 0 || num2 == 0){
         
      return 0 ; 
         
    
         
      }else{
      
         return num1 / num2 ;
      }
      
      

    }


         // Main Method for this program

         int main(){
      
      
      double num1 ;// Variable declaration for the 2 user-defined numbers
      double num2 ;// Variable declaration for the 2 user-defined numbers
      double count ;// controlling the continuation of computatation
      double answer ; // to store value after computation
      double number1 ; // nos. entered by user
      double number2 ; // nos. entered by user
      cout<<"Enter the time limit for the computation:";
      cin>>count ;
      //Enter two numbers
         cout<<"Enter two Numbers:" ;
         cin>> num1 >> num2 ;
      double sessionCount = count ; // controlling time for doing computations

      // choosing a choice of any operation
      while (sessionCount > 1){
         // Select favourite choice
         cout<<"1.Addition?"<<endl;
         cout<<"2.Subtraction?"<<endl;
         cout<<"3.Multiplication?"<<endl;
         cout<<"4.Division?"<<endl;
         cout<<""<<endl ;
         cout<<""<<endl ;

         // Enter choice 
          int choice ;
          cout<<"Enter choice:" ;
          cin>>choice;

          // Computation based on choice
          switch (choice){
          
          case 1:// when addition is chosen

          cout<<"You have Selected Addition"<<endl ;

          answer = addition (num1, num2) ;

          cout<<"Final Answer is:"<<answer<<endl;
            break;


            case 2 : // when choice is subtraction

            cout<<"You have Selected Subtraction"<<endl ;
            answer = subtraction(num1, num2) ;

            cout<<"Final Answer is:"<<answer<<endl;
            break ;



            case 3 : // when multiplication is the choice
             cout<<"You have Selected Multiplication"<<endl ;
             answer = multiplication (num1, num2) ;
             cout<<"Final Answer is:"<<answer<<endl;
             break;

           case 4 : // when choice is division
             cout<<"You have Selected Division"<<endl ;
              //Prompt the user to  re-enter the two numbers
             // Enter 2 numbers
               cout<<"Enter Again the 2 Numbers:"<<endl ;
               cin>>number1>>number2 ;
                
               try{
                
                double derivedDivision = (number1/number2) ;
                cout<<derivedDivision<<endl ;
                answer = multiplication (num1, num2) ;
                cout<<"Final Answer is:"<<answer<<endl;

                  
               }
               catch(const std::exception& e){
               
                  std::cerr << e.what() << '\n';
                  
               }

          default:
           cout<<"Choose any from the above"<<endl ;
            
          }

          sessionCount -- ;

      }
      

         
         return 0;
      }
