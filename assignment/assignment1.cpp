// 

// #include <iostream>
// using namespace std;

// int main(){


//      int side1;
//      int side2;

//      cout <<"Enter the side1 of square :-";
//      cin>>side1;

//     //  cout <<"Enter the side2 of square :-";
//     //  cin >> side2;

//      //calculate area of square 

//      int area;
//      area = side1 * side1;

//      cout << "Area of square is :- "<< area <<endl;

//     return 0;

// }


//Question no 2 

#include <iostream>
using namespace std;

int main() {

    float book;
    float pen;
    float eraser;

    cout << "Enter the price of book :- ";
    cin>>book;

    cout << "Enter the price of pen :- ";
    cin >>pen;

    cout << "Enter the price of eraser :- ";
    cin >> eraser;

    // add gst
    float GST;
    GST = ((book+eraser+pen)*18)/100;
    cout<<"GST Amount is : "<<GST<<endl;

    //Total amount of buy

    float total;

    total = eraser+pen+book+GST;

    cout <<"Total bill of you is :- "<<total<<endl;

    return 0;


}

//Question No 3 build a simple interest clculator

/*#include <iostream>
using namespace std;
int main() {

    int p;
    int r;
    int t;


    cout <<"Enter the principle amount :- ";
    cin>>p;

    cout <<"Enter the rate amount :- ";
    cin>>r;

    cout <<"Enter the time :- ";
    cin>>t;

    // calculate the Simple interest
    int SI;   
    SI = (p*r*t)/100;

    cout << "Show the SI :- "<<SI<<endl;
     return 0;

}*/

// Question 4 Write  a program to calculate the area of a circle .

// #include <iostream>
// using namespace std;
// int main(){
//     float PI =  3.14;
//     float r;
//     cout <<"Enter the radius of circle :- ";
//     cin>>r;
//     //Calculate the area of circle;
//     float area;
//     area = PI*r*r;
//     cout <<" Show the area of circle :- "<< area <<endl;
//     return 0;

// } 

