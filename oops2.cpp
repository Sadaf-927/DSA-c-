#include <iostream>
#include <string>
using namespace std;

// class Teacher{
//  public:
  
//     string name;
//     string dept;
//     string subject;

//   //constructor
// Teacher ( string name, string dept, string subject ){
//     this->name= name;
//     this-> dept=dept;
//     this-> subject= subject;


//      }
//      //copy constructor

// Teacher( Teacher &orgObj){
//     cout<< "I am a custom copy constructor \n";
//     this->name= orgObj.name;
//     this->dept= orgObj.dept;
//     this->subject=orgObj.subject;
// }
     

    

//     void getInfo(){
//         cout<< "name:"<< name<< endl;
//         cout<< "dept:"<< dept<< endl;
//     }

// };

// int main(){
//     Teacher t1("sadaf","computer science","C++");
//     Teacher t2(t1);   
   
//     //copy constructor made for t2 object


//     t2.getInfo();
//     t1.getInfo();




// return 0;

// }

//    class Student {
//         public:

//         string name;
//          double* cgpaPtr;

//   // constructor
//   Student( string name, double cgpa){
//       this->name="Sadaf";
//        cgpaPtr=new double;   // new memory  allot to the pointer dynamically
//     *cgpaPtr=cgpa;
//   }
         

//       // copy constructor
//       Student( Student &obj){
//         this->name= obj.name;
// // alag ptr copy in heap for DEEP Copy
//         cgpaPtr=new double;
//         *cgpaPtr= *(obj.cgpaPtr);
     
//       }


//       void getInfo(){
//         cout<< "name:" << name<< endl;
//         cout<< "cgpa:" << *cgpaPtr<< endl;
//       }

//     };

//     int main(){
//         Student S1( "Sadaf", 9.5);
    

//       Student S2(S1); 
//       *(S2.cgpaPtr)=9.8;
// S2.getInfo( );
// S1.getInfo( );
//   return 0;
//     }




// class Person{
//     public:
//     string name;
//     int age;

// Person(string name, int age){
//  cout<< "Parent constructor\n";

//  this-> name=name;
//  this->age=age;
//  }
// //   ~Person(){
// //     cout<< "Parent destructor\n";
// //   }
// };

// //inheritence
// class Student :public Person{
//     public:
//     int rollNo;
// Student(string name,int age,int rollNo): Person(  name,  age){
//    this->rollNo=rollNo;
// }

// ~Student(){
//     cout<< "Child destructor\n";


    
// }

// void getInfo(){ 
//     cout<< "name :"<< name<<endl;
//     cout<< "age :"<< age<<endl;
//     cout<< "rollNo :"<< rollNo<<endl;
// }
// };


// int main(){
//     Student s1("Sadaf",21,123);
//     // s1.name= "sadaf";
//     // s1.age=21;
//     // s1.rollNo=1234;

//     s1.getInfo();

//     return 0;
// }

//types of inheritence
// class Person{
//     public:
//     string name;
//     int age;
// };

// class Student : public Person{
//     public:
//     int rollno;

// };
// class GradStudent : public Student{
//     public:
//     string researchArea;
// };


// int main(){
//     GradStudent s1;
//     s1.name="sadaf";
//     s1.researchArea="AI";
//    cout<< s1.name<<endl;
//    cout<< s1.researchArea<<endl;

// return 0;
// }

class Student{
    public:
    string name;
    int rollno;

};

class Teacher{
    public:
    string subject;
    double salary;
};


class TA : public Student, public Teacher{
   
};

int main(){
    TA t1;
    t1.name="sadaf";
    t1.subject="AI";

    cout<< t1.name<<endl;
    cout<< t1.subject<<endl;

    return 0;
}