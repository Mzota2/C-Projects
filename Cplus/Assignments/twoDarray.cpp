# include <iostream>

using namespace std;

int main(){

    int array[3][3], i,j;

    cout<<"___________________________________________"<<endl;
    cout<<endl;

    cout<< "3 x 3 multiplcation time table"<<endl;

    cout<<endl;
    cout<<"-------------------------------------------"<<endl;
    cout<<endl;
    cout<<endl;

    for(i=0; i<3; i++){

        for(j=0; j<3; j++){

            array[i][j]= (i+1)*(j+1);

            cout<<array[i][j]<<"      ";
        }
        cout << endl; //added
    }
    
    cout<< "                                          "<<endl;
    cout<<"-------------------------------------------"<<endl;
    return 0;
}