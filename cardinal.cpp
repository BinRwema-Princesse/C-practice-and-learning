#include <iostream>
using namespace std;
int main(){
  char choice = ' ';
  cout<< "Enter your choice : ";
  cin>>choice;
  if (choice == 'N'|| choice == 'n') {
    cout<< "It's North"<<endl;
  }else if (choice =='S' || choice == 's') {
    cout<< "It's South"<<endl;
  }else if (choice == 'E' || choice == 'e') {
    cout<< "It's East"<<endl;
  }else if (choice == 'W' || choice == 'w') {
    cout<< "It's West"<<endl;
  }else
    cout<<"Choice not recognized";
    return 0;
}
