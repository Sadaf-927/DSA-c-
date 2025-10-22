#include<iostream>
#include<string>
using namespace std;

class Teacher{

   
    // property // attribute
    
    // private:   // access modifier
    //      double salary;     //data hiding 

public:
//non parameterized
 Teacher(){
        cout<< "Hi I am a constructor \n";
        dept= "cs";
    }

    
//     string name;
//     string dept;
//     string subject;
//parameterized
 Teacher( string n, string d, string s, double sal){
    name=n;
    dept=d;
    subject=s;
    salary =sal;
 }
 string name;
    string dept;
    string subject;
     double salary; 

    
  
    // methods// memeber funcn
    // void changeDept( string newDept){
    //     dept=newDept;
    // }
    //     //setter
    //     void setSalary(double s){
    //         salary =s;
    //     }
    //     //getter
    //     double  getSalary(){
    //         return salary;

            void getInfo(){
                cout<< "name:"<< name<< endl;
            }

        };

    

int main(){
//     Teacher t1;
//     t1.setSalary(25000);
//     cout<< t1.getSalary()<<endl;
//        cout<< t1.dept<<endl;
// 
 Teacher t1( "sadaf","cs", "c++", 25000);
 t1.getInfo();
}



