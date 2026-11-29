#include <iostream>
using namespace std;
int main() {
    int totalPizzaSlices, totalFriends;
    cout<<"what is the total no. of slices and people: ";
    cin>>totalPizzaSlices>>totalFriends;
    if(totalPizzaSlices>0 && totalFriends>0){
        cout<<"Each will get: "<<totalPizzaSlices/totalFriends<<" slices with "<<totalPizzaSlices%totalFriends<<" remaining slices."<<endl;
        cout<<"after distributing the remaining slices equally, each will get: "<<(double)(totalPizzaSlices%totalFriends)/(double)totalFriends<<" Extra";
    }
    return 0;
}
