//////////////////////////  RECURSION    ///////////

/* #include <iostream>
using namespace std;
int count = 0;
void print() {
    if(count == 3) return; //Base_Condition

    cout << count << endl;
    count++;
    print();
}

int main() {
    print();
    return 0;
}*/

/// printing name using recursion ///
/*#include <iostream>
using namespace std;
void printName(int i, int n){
    if(i>n) return; //Base Case

    cout << "Naman" << endl;

    printName(i+1,n); //increment in i for again checking the base case
}

int main() {
    int n;
    cin >> n;
    printName(1,n);
    return 0;
}*/

//// printing 1 to n /////
/* #include <iostream>
using namespace std;
void print1N(int i, int n){
    if(i>n) return;

    cout << i << endl;
    print1N(i+1,n);
}
int main() {
int n , i=1;
cout << "Enter n = ";
cin >> n;
print1N(i,n);
return 0;
}*/

////// printing n to 1 ///////
/* #include <iostream>
using namespace std;
void printN1(int i, int n){
    if(i<1) return; //Final stop/condn

    cout << i << endl;
    printN1(i-1,n);
}
int main() {
    int n;
    cout << "Enter n = ";
    cin >> n;

    int i = n;  //initializer after input, otherwise i will be garbage
    printN1(i,n); //fn calling
    return 0;
}*/

/////// print N to 1 using backtrack (i.e not use {i-1} during fn calling)
/* #include <iostream>
using namespace std;
void printN1_Back(int i, int n){
    if(i>n) return;

    printN1_Back(i+1,n);
    cout << i << endl;
}

int main() {
    int n;
    cin >> n;
    int i=1;
    printN1_Back(i,n);
    return 0;
}*/

//////// sum using recursion ////////
/* #include <iostream>
using namespace std;
int sumN(int n){
    if(n==0) return 0;

    return n + sumN(n-1);
}

int main() {
    int n=5;
    cout << sumN(n);
    return 0;
}*/

//////// factorial using recursion ///////
/* #include <iostream>
using namespace std;
int factorial(int n){
    if(n==1) return 1;

    return n * factorial(n-1); 
}

int main() {
    int n = 5;
    cout << factorial(n);
    return 0;
}*/

//////// reverse of an array using recursion  ///////
/* #include <iostream>
using namespace std;
void revArr(int s, int e){
    if(s>=e) return;

    swap(arr[s],arr[e])
    revArr(s+1,e-1);
}

int main() {
    int arr[] = {12,34,10,6,54};

    revArr(0,e-1);
    return 0;
}*/

/////////////////////////  revision of recursion ///////////////////

/*#include<bits/stdc++.h>
using namespace std;

int factorialN(int n){
    if(n<=1){ //base case     
        return 1;
    }
    return n * factorialN(n-1);//recursive case          // factorial
}
int main(){
    int n;
    cin >> n;
    cout << factorialN(n);
    return 0;
}*/

/*#include<bits/stdc++.h>
using namespace std;
int main(){
    string a = "abc";     // printing a string
//    reverse(a.begin(),a.end()); // reversing string using stl->reverse
    int i=0,j=a.length()-1;
    while(i<j){
        swap(a[i],a[j]);  // reversing using loop
        i++;
        j--;
    }
    cout << a;
    return 0;
}*/

/*#include<bits/stdc++.h>
using namespace std;
void reverseString(string str, int i){
    if(i>=str.length()){ //base case
        return;
    }
    reverseString(str,i+1);        // reversing string using Recursion
    cout << str[i];
}
int main(){
    string str;
    cin >> str;
    reverseString(str,0); 
    return 0;
}*/


#include <iostream>
using namespace std;
int fibonacci(int n){
    if(n==0){
        return 0;
    }
    if(n==1){
        return 1;
    }
    return fibonacci(n-1) + fibonacci(n-2);  // fibonacci
}
int main() {
    int n;
    cin >> n;
    cout << fibonacci(n);
    return 0;
}
