// #include <iostream>
// #include <string>
// #include <cstring>
// using namespace std;

// int main(){

// string str = "Hello";     //string is a class
// cout <<str<< endl;

//     return 0;
// }

// #include <iostream>
// #include <string>
// using namespace std;
// int main(){


//     // string str = "prashant_jadhav";
//     // string str1 = "Madhav_jadhav";
//     // str = "viraj jadhav";
//     // str1="Prashant_jadhav";
//     // cout << str << endl;
//     // cout << str1 << endl;


//     string str;
//     getline(cin, str, '$');
//     cout << str[0]<<endl;
//     cout << str[1]<<endl;
//     cout << str[2]<<endl;
//     cout << str[3]<<endl;
//     cout << str[4]<<endl;


//     return 0;
// }

// #include <iostream>
// #include <string>
// using namespace std;


// int main(){

//     string str = "apana collage";


//     for(int i=0; i<str.length(); i++) //dot operator
//     {
//         cout << str[i] << " ";

//     }

//     cout << "\n";

//     return 0;

// }


#include <iostream>
#include <string>

using namespace std;

int main(){

string str = "Kalpesh Madarchod";

for(char ch : str){          //for each loop for character

    cout<< ch << " , ";
}
cout << endl;


    return 0;

}