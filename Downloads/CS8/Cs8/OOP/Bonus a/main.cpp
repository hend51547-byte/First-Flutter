#include <iostream>

using namespace std;

int main()
{
// Q1 //
int secretCode=3456;
    int guessCode;
   for(int attempt=1;attempt<=3;attempt++)
   {
       cout<<"Ente your guess code"<<endl;
       cin>>guessCode;

       if (guessCode==secretCode)
       {
           cout<<"Safe unLocked"<<endl;
           break;
       }
       else if (guessCode!=secretCode&&guessCode>secretCode)
       {
           cout<<"How many attempts remain"<<endl;
           cout<<"The Ramain attempts are :"<<3-attempt<<endl;
           cout<<"the guess code is too high"<<endl;
       }
       else if (guessCode!=secretCode&&guessCode<secretCode)
       {
             cout<<"How many attempts remain"<<endl;
           cout<<"The Ramain attempts are :"<<3-attempt<<endl;
           cout<<"the guess code is too low"<<endl;
       }
       cout<<"safe locked"<<endl;
   }

 cout<<"=============="<<endl;
//Q2//
int ramaingBattery =100;
   int tasks;
   cout<<"How many tasks"<<endl;
   cin >>tasks;
   for(int i=1;i<=tasks;i++)
   {

       int cost;
       cout<<"Enter the battery cost for task  :"<<i<<endl;
       cin>>cost;
      ramaingBattery-=cost;
       cout<<"the ramainig battery is :"<<ramaingBattery<<endl;

       if(ramaingBattery>50)
       {
           cout<<"Battery Healthy"<<endl;
       }
       else if(ramaingBattery<=50)
       {
           cout<<"Battery Low"<<endl;
       }
       else if(ramaingBattery<=20)
       {
           cout<<"Battery Critical"<<endl;
       }
       else if(ramaingBattery<=0)
       {
            cout<<"Robot Out of Power!"<<endl;
       }

   }


cout<<"=============="<<endl;

//Q3//
int secretNumber=65;

   int guessCounter=0;
   for(int attempt=1;attempt<=7;attempt++)

   {
       int guessNumber;
       cout<<"Enter your guess"<<endl;
       cin>>guessNumber;
       if(guessNumber==secretNumber)
       {
           cout<<"Correct"<<endl;
           break;
       }
       else if(guessNumber<secretNumber)
       {
           cout<<"Too low"<<endl;
       }
      else  if(guessNumber>secretNumber)
       {
           cout<<"Too High"<<endl;

       }
     guessCounter++;

   }
   cout<<"The number of guesses :"<< guessCounter<<endl;

cout<<"=============="<<endl;
//Q4//

   int hours, minutes;
    int travelMinutes;


    cout << "Enter starting hours (0-23): ";
    cin >> hours;
    cout << "Enter starting minutes (0-59): ";
    cin >> minutes;


    cout << "Enter travel minutes: ";
    cin >> travelMinutes;

    int totalMinutes = minutes + travelMinutes;
    int extraHours = totalMinutes / 60;
    int finalMinutes = totalMinutes % 60;

    int totalHours = hours + extraHours;
    int finalHours = totalHours % 24;

    cout << "Result: ";
    if (finalHours < 10) cout << "0";
    cout << finalHours << ":";
    if (finalMinutes < 10) cout << "0";
    cout << finalMinutes << endl;

    if (finalHours >= 5 && finalHours <= 11)
    {
        cout << "Period: Morning" << endl;
    }
    else if (finalHours >= 12 && finalHours <= 16)
    {
        cout << "Period: Afternoon" << endl;
    }
    else if (finalHours >= 17 && finalHours <= 20)
    {
        cout << "Period: Evening" << endl;
    }
    else
    {
        cout << "Period: Night" << endl;
    }

cout<<"=============="<<endl;

//Q5//

int money;

 cout<<"How much money the player has"<<endl;
   cin>>money;
   int games;
    cout<<"How many games they want to buy"<<endl;
   cin>>games;
   bool isEnough=true;
   int numberGames=0;
   while(isEnough==true)
   {
       int price;
       cout<<"Enter the price of game"<<endl;
       cin>>price;
       if(price<money)
       {
             cout<<"buy it"<<endl;
       } else
       {
           cout<<"Not enough money"<<endl;
           continue;
       }

        money=money-price;
       cout<<"The remaining Money is :"<<money<<endl;
       cout<<"The Total money spent:"<<money-money<<endl;


       numberGames++;
        if( numberGames>=3)
        {
            cout<<"Give a 10% discount"<<endl;
        }

   }
}
