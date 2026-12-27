#include<iostream>
// #include<string>

using namespace std;

class ClassAndObject
{
private://  only ascessable inside the class cannot alter by outside 
    /* data */
    int id;
    string name;
    bool bunk;


public:// can be ascess by outside the class
    ClassAndObject(/* args */) // constructor of the class 
    {
        cout<<"default constructor is called\n";
    }
    ~ClassAndObject()// distructor of class denoted by ~ 
{
    cout<<"default destructor of " <<this->name <<" is called\n";
}

 ClassAndObject(int i, string n, bool b ) //parametrised constructor of the class 
    {
        this->id = i;
        this->name = n;
        this->bunk = b;
        cout<<"parametrised constructor of " <<this->name <<" is called \n";
    }

void IsBunk(){
    if(this->bunk)cout<<this->name<<" is bunking\n";
}
void details(){
     cout<<"student details\n" <<this->id <<"\n"<<this->name<<"\n";
}

};



int main(){
ClassAndObject A; // an object is created and default constructor is creaed without inita-
//                   lising data
// A.id = 2;  cannot ascess like this because the attributers are privet 

ClassAndObject B(1,"manish", true);// an object is created and paramatrised constructor is called
                                   // and initalisation of data have been done 
B.details();                                                            
B.IsBunk();
return 0;
// destracture of both the objects are called as we get out of the scope 
}