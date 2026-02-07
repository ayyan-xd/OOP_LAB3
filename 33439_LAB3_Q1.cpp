#include <iostream>    
using namespace std;
class CrystalPair {
    private :
int* crystal;
public :
CrystalPair(int crystal_A, int crystal_B) {
    crystal = new int[2];
    crystal[0] = crystal_A;
    crystal[1] = crystal_B;
}
double Sum() {
    return (crystal[0] + crystal[1]);
}
CrystalPair(const CrystalPair& other) {
    crystal = new int[2];
    crystal[0] = other.crystal[0];
    crystal[1] = other.crystal[1];
}
/* SHALLOW COPY would be dangerous in Battle Mode becaause it only copies the address of array not the array itself.
   So, both the pointers will point to same array which means if one player takes damage so will the other player do which is not efficient in battle mode.
   Using DEEP COPY will give player 2 separate memory so it won't be affected when player 1 is affected. */
~CrystalPair() {
    delete[] crystal;
}
void setPower(int crystalNo, int power) {
    if (crystalNo >=0 && crystalNo <=1) crystal[crystalNo] = power;
}
void displayInfo() {
    cout << "Crystal 1 : " << crystal[0] << endl;
    cout << "Crystal 2 : " << crystal[1] << endl;
    cout << "Total Power : " << Sum() << endl;
    }
};
int main() {
    CrystalPair player1(50, 50);
    cout << "Player 1 Info : " << endl;
    player1.displayInfo();
    CrystalPair player2 = player1;
    cout << "\nPlayer 2 Info : " << endl;
    player2.displayInfo();
    player1.setPower(0, 70);
    cout << "\nAfter modifying player 1 : " <<endl;
    cout << "\nPlayer 1 Info : " << endl;
    player1.displayInfo();
    cout << "\nPlayer 2 Info : " << endl ;
    player2.displayInfo();
if (player2.Sum() != player1.Sum()) cout << "\nPlayer 2's crystals remain unchanged after changing Player 1's crystals.";
}
