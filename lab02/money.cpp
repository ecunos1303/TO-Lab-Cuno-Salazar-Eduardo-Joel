#include <iostream>
#include <vector>

using namespace std;

int countChange(int money, vector <int> coins){
    //cases bases
    if(money == 0) return 1;
    if(money < 0) return 0;
    if(coins.size() == 0) return 0;

    int firstCoin = coins[0];
    vector <int> restCoins(coins.begin()+1, coins.end());

    int includingFirst = countChange(money - firstCoin, coins);
    int excludingFirst = countChange(money, restCoins);

    return includingFirst + excludingFirst;
}

int main(){
    int money;
    //vector for coin denominations 
    vector <int> coins = {1,2};

    cout << "Enter the amount of money: ";
    cin >> money;

    cout << "Number of ways to make change: " << countChange(money, coins) << endl;

}