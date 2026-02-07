#include <iostream>
using namespace std;
class Device {
private :
static int DeviceCount;
const int serialNumber;
public :
Device(int serial) : serialNumber(serial) {
    DeviceCount++;
    cout << "Device created with serial #" << serialNumber << endl;
    }
void DispalyTotalDevices() {
    cout << "Total Devices Created : " << DeviceCount; 
    }
void ModifySerial(int newserial) {
    if ( newserial != serialNumber) cout  << "Modification Of Serial Number Not Allowed!";
    }
};
int Device::DeviceCount = 0;
int main () {
    Device D1(10);
    Device D2(22);
    Device D3(32);
    D1.DispalyTotalDevices();
    cout << "\nModifying Serial Number" << endl;
    D1.ModifySerial(20);
    return 0;
}
