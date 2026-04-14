#include <iostream>
#include <string>
#include <fstream>
#include <shlobj.h>
#include "boys header.h"
#include "girls header.h"

int main()

 {
	Boystudent obj;
	obj.binput();
	obj.bsummationFunction();
	obj.bCalculateAverage();
	
	CharacterPrinter container;
	const char* characters = "A B C";
	container.printcharacters(characters);

	
	Girlstudent OBJ;
	//OBJ.printcharacters();
	OBJ.ginput();
	OBJ.gsummationFunction();
	OBJ.gCalculateAverage();
	
/*	CharacterPrinter printer;
	const char* characters = "A B C";
	printer.printCharacters(characters);*/
	
	
	/*	ifstream thokoInput;
		thokoInput.open("boys.txt"); //set data file and open it
		
		string sentence;/// = "first LINE";
		char grade[1000];
		int i=0;
		
		getline(thokoInput, sentence);
		cout<<endl<<"Get line: "<<sentence<<endl;
		
		cout<<"we in"<<endl;
		
		if (thokoInput.is_open())
		{
			
			while(!thokoInput.eof())
			{
			thokoInput>>grade[i];
			i++;
		}
	 thokoInput.close();
	}
	cout<<grade[i];

        ofstream writetofile;
      //  writetofile.open("tao.txt");
        
      //  writetofile<<"Goodmorning"<<endl<<"My name is Taonga";
        
        writetofile.close();
        
        writetofile.open("tao1.xls");
        writetofile<<"hie"<<endl;
        
        writetofile.close();
        
        
        ifstream readfromfile;
        readfromfile.open("tao.txt");
        
        string text[2];
      /* getline(readfromfile, text);       
       getline(readfromfile, text);
       
       for(int i=0;i<2;i++)
       {
       	getline(readfromfile, text[i]);
	   
        cout<<endl<<text[i];
        
       }
       
     
      
      ifstream read;
      
      read.open("tao1.xls");
      
      string taoExcel;
      
      getline(read, taoExcel);
      cout<<endl<<taoExcel;
      
       ShellExecuteA(NULL,"open","tao1.xls",NULL,NULL,SW_SHOW);*/
    
    return 0;


}

		
	
