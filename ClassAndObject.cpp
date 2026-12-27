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
    float *gpa = nullptr;


public:// can be ascess by outside the class
    ClassAndObject(/* args */) // constructor of the class 
    {
        cout<<"default constructor is called\n";
    }


 ClassAndObject(int i, string n, bool b ) //parametrised constructor of the class 
    {
        this->id = i;
        this->name = n;
        this->bunk = b;
        cout<<"parametrised constructor of " <<this->name <<" is called \n";
    }


    ClassAndObject(const ClassAndObject &refObj){ //this is a copy constractuer which 
                                                  //copy the detailed from passed object
        this->id = refObj.id;
        this->name = refObj.name;
    }

    ClassAndObject(int i, string n, bool b , float g)
    {
         this->id = i;
        this->name = n;
        this->bunk = b;
        this->gpa = new float(g);
        cout<<"parametrised constructor of " <<this->name <<" is called with dynamic value";
    }

void IsBunk(){
    if(this->bunk)cout<<this->name<<" is bunking\n";
}
void details(){
     cout<<"student details\n" <<this->id <<"\n"<<this->name<<"\n";
}
    ~ClassAndObject()// distructor of class denoted by ~ 
{
    if(this->gpa){
        cout<<"dynamic data of "<< this->name<<" is being deleated\n";
        delete this->gpa;
    }
    cout<<"default destructor of " <<this->name <<" is called\n";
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

ClassAndObject C(B);// ClassAndObject C = B; both can be use 

// dynamicall allocated boject in heap 
ClassAndObject *D = new ClassAndObject(2, "harsh", true); // a pointer of ClassAndObject type is decleared 
// a dynamically created do not call its distructor by itself 
delete D;//  to prevent memory leak

ClassAndObject E(3,"gargi", false,8.5);
return 0;
// destracture of both the objects are called as we get out of the scope 
}