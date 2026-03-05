#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
int main(){
    cout<<"-----Welcome to Number Guessing Game-----"<<endl;
    cout<<"Guess the number between 1 and 100 ... "<<endl;

    srand(time(0));
    int randomNo=rand()%100+1;
    int guess,attempts=0; 
    
    do{
       cout<<"Enter your guess : ";
       cin>>guess;
       attempts++;

       if(guess>randomNo){
        cout<<"Too high! Try again..."<<endl;
       }
       else if(guess<randomNo){
        cout<<"Too low! Try again..."<<endl;
       }
       else
          cout<<"You guessed the number in "<<attempts<<" attempts."<<endl;
    }while(guess!=randomNo);
    return 0;
}
