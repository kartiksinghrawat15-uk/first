#include <iostream>


using namespace std ;

int main() {
    int totalGrade;
    int totalcredits;
    int totalmarks;
     int grade ;
        int credits ;
        int marks;

    int m ;
    cout << "enter the no. of subjects : ";
    cin>> m;
    for (int i=1 ; i<=m ; i++ ){
        // int grade ;
        // int credits ;
        // int marks;
        cout << "enter the grade of your subjects : ";
        cin>>grade;
        cout << "enter the credits of your subjects : ";
        cin>>credits;

        marks = grade * credits ;
        // totalmarks = marks + totalmarks ;
        // totalcredits = totalcredits + credits ;
        // totalGrade = totalGrade + grade ;
        
    }
    totalmarks = marks + totalmarks ;
    totalcredits = totalcredits + credits ;
    totalGrade = totalGrade + grade ;
    //  cout << totalmarks;
    // cout << totalGrade;

    if (totalGrade==0){
        cout<<"student is failed in the semester";
    }
      
    else{
        int cgpa = totalmarks / (totalcredits * m ) ;
        cout << "the cgpa of the student is -" ; 
        cout << cgpa ;
        
    }

    cout << totalmarks;
    cout << totalGrade;
}
