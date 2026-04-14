#include <iostream>

using namespace std;

//creating a new data type
class Book {
    public:
        string title;
        string author;
        int pages;

        //constructor function

        //multiple constructors
        Book (){
            title = "no title";
            author ="no author";
            pages = 0;
        }

        Book(string title, string author, int pages){
            this->title = title;
            this->author = author;
            this->pages = pages;
        }

};

//constructor functiion


class Student{
    public:
        string name;
        string major;
        double gpa;

        Student(string sname, string smajor, double sgpa){
            name = sname;
            major = smajor;
            gpa = sgpa;
        }

        //object function
        bool hasHonors(){
            if(gpa >= 3.5){
                return true;
            }

            return false;
        }
};

class Movie{
    private:
        string rating;
    public:
        string title;
        string director;
        

        Movie(string mtitle, string mdirector, string mrating){
            title = mtitle;
            director = mdirector;
            // rating = mrating;
            setRating(mrating);
        }

        void setRating(string mrating){
            if(mrating == "G" || mrating =="PG" || mrating  == "PG-13" || mrating == "G" || mrating == "NR")
            {
                rating = mrating;
            }
            else{
                rating = "NR";
            }
        }

        string getRating(){
            return rating;
        }
};


int main(){

    // Book book;
    // book.title = "Eat that frog";
    // book.author = "Brian Tracy";
    // book.pages = 400;

    Book book1("Eat that Frog", "Brian Tracy", 400);

    cout << book1.title<<endl;

    Student student1 ("Emmanuel Mzota", "Electrical Engineering", 3.9);
    Student student2 ("Stephanie", "Electronics", 3.5);

    cout << student1.hasHonors()<<endl;

    Movie movie1("Avengers", "DOC", "PG-134");
    cout << movie1.getRating() << endl;
    return 0;
}