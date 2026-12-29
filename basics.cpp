/* #include <iostream>
using namespace std;
int main(){
    cout << "Naman\nSharma";
    return 0;
}*/

/* #include <iostream>
using namespace std;
int main(){
    int age = 25;
    cout << sizeof(age)<<"\n";

    char grade = 'A';
    cout<< sizeof(grade)<<"\n";             // data types

    float PI = 3.14f;
    cout<< sizeof(PI)<<"\n";

    bool safe = false;
    cout<< sizeof(safe)<<"\n";

    double price = 100.89;
    cout<<sizeof(price);
}*/

/* #include <iostream>
using namespace std;
int main(){
    char grade = 'A';                   // type conversion
    int value = grade;
    cout<< value;
}*/

/*#include<iostream>
using namespace std;
int main(){
    double price = 99.09;              // type casting
    int newPrice = (int)price;
    cout<<newPrice;
}*/

/* #include<iostream>
using namespace std;
int main(){
    int age;
    cout<<"Enter the age: ";
    cin>>age;
    cout<<"Your age is "<<age;
}*/

/* #include<iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"Value of a: ";               // sum of two no.
    cin>>a;
    cout<<"Value of b: ";
    cin>>b;
    int sum = a+b;
    cout<<"sum of a&b is "<<sum;
}*/

/* #include<iostream>
using namespace std;
int main(){
    int a = 10, b;
    b = a++;
    cout<< "a = "<< a <<" b = "<< b;

    b = ++a;
    cout<< "\na = "<< a <<" b = "<< b;      // unary operator

    b = a--;
    cout<< "\na = "<< a <<" b = "<< b;

    b = --a;
    cout<< "\na = "<< a <<" b = "<< b;
}*/


///////  input-output a string /////////
/* #include<iostream>
using namespace std;
int main(){
    string s1;
    string s2;
    cin>> s1 >> s2;
    cout<< s1 << " " << s2;
    return 0;
}*/

/////// get a multi-words string  ///////
/* #include <iostream>
using namespace std;

int main() {
    string str;
    getline(cin,str);
    cout<<str;
    return 0;
}*/


/*#include <iostream>
#include <string.h>
using namespace std;

int main() {
    string s = "Naman";
    int len = s.size();
    s[len-1] = 'k';
    cout << s[len-1];
    return 0;
}*/

////////// pointers //////
/*#include <iostream>
using namespace std;

int main() {
    int a = 10;
    cout << &a <<"\n";  // use of '&'

    int* ptr = &a;
    cout << ptr <<"\n";
    cout << &ptr << "\n";

    int** ptr2 = &ptr;
    cout << ptr2;
    return 0;
}*/

/*#include <iostream>
using namespace std;

int main() {
    int a = 98;
    cout << *(&a); // use of derefrence '*'
    return 0;
}*/

/*#include <iostream>
using namespace std;

int main() {
    int a = 10;
    int* p = &a;
    cout <<p<<"\n";
    cout << *p;
    return 0;
}*/


/*#include<bits/stdc++.h>
using namespace std;
int CountDigits(int n){
    int count = 0;
    while(n>0){
        int lastdigit = n % 10;          // count digits of a number
        count++;
        n /= 10;
    }
    return count;
}
int main(){
    int n;
    cin >> n;
    cout << CountDigits(n);
    return 0;
}*/


/* #include<bits/stdc++.h>
using namespace std;
int ReverseOfNo(int n){
    int rev = 0;
    while(n!=0){
        int lastdigit = n % 10;
        rev = (rev*10) + lastdigit;       // reverse of a number
        n /= 10;
    }
    return rev;
}
int main(){
    int n;
    cout << "Enter n: ";
    cin >> n;
    cout << ReverseOfNo(n);
    return 0;
}*/


/* #include<bits/stdc++.h>
#include <climits>
using namespace std;
bool PalindromeOfNo(int n){
    int rev = 0;
    int original = n;
    while(n!=0){
        int lastdigit = n % 10;
        rev = (rev * 10) + lastdigit;

        if(rev > INT_MAX || rev < INT_MIN){           // palindrome number
            return 0;
        }
        n /= 10;
    }
    if(rev == original){
        return true;
    }
    else{
        return false;
    }
}
int main(){
    int n;
    cout << "Enter n :";
    cin >> n;

    cout << PalindromeOfNo(n);
    return 0;
}*/


/*#include<bits/stdc++.h>
using namespace std;
bool Armstrong(int n){
    int sum = 0;
    int original = n;
    while(n!=0){
        int ld = n % 10;
        sum = sum + (ld*ld*ld);
        n /= 10;
    }
    if(sum == original){
        return true;
    }
    else{
        return false;
    }
}
int main(){
    int n;
    cout << "enter n: ";
    cin >> n;

    cout << Armstrong(n);
}*/

/*#include <iostream>
using namespace std;

int main() {
    int n, sum = 0;
    cout << "Enter n: ";     // sum of digits of no
    cin >> n;
    while(n>0){
        int ld = n % 10;
        sum += ld;
        n/=10;
    }
    cout << sum;
    return 0;
}*/