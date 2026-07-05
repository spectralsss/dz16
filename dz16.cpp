#include <iostream>

using namespace std;

char* toBinary(int num) {
    char* temp = new char[33];
    int pos = 0;
    if (num == 0) {
        temp[pos++] = '0';
    }
    else {
        while (num > 0) {
            temp[pos++] = (num % 2) + '0';
            num /= 2;
        }
    }
    temp[pos] = '\0';

    char* result = new char[pos + 1];
    for (int i = 0; i < pos; i++) {
        result[i] = temp[pos - 1 - i];
    }
    result[pos] = '\0';

    delete[] temp;
    return result;
}

char* toHex(int num) {
    char* temp = new char[9];
    int pos = 0;
    if (num == 0) {
        temp[pos++] = '0';
    }
    else {
        while (num > 0) {
            int rem = num % 16;
            if (rem < 10) {
                temp[pos++] = rem + '0';
            }
            else {
                temp[pos++] = (rem - 10) + 'A';
            }
            num /= 16;
        }
    }
    temp[pos] = '\0';

    char* result = new char[pos + 1];
    for (int i = 0; i < pos; i++) {
        result[i] = temp[pos - 1 - i];
    }
    result[pos] = '\0';

    delete[] temp;
    return result;
}

int fromBinary(const char* binStr) {
    int result = 0;
    int i = 0;
    while (binStr[i] != '\0') {
        result = result * 2 + (binStr[i] - '0');
        i++;
    }
    return result;
}

int fromHex(const char* hexStr) {
    int result = 0;
    int i = 0;
    while (hexStr[i] != '\0') {
        int val = 0;
        if (hexStr[i] >= '0' && hexStr[i] <= '9') {
            val = hexStr[i] - '0';
        }
        else if (hexStr[i] >= 'A' && hexStr[i] <= 'F') {
            val = hexStr[i] - 'A' + 10;
        }
        else if (hexStr[i] >= 'a' && hexStr[i] <= 'f') {
            val = hexStr[i] - 'a' + 10;
        }
        result = result * 16 + val;
        i++;
    }
    return result;
}

int main() {
    int number = 154;

    char* bin = toBinary(number);
    char* hex = toHex(number);

    cout << bin << endl;
    cout << hex << endl;

    cout << fromBinary(bin) << endl;
    cout << fromHex(hex) << endl;

    delete[] bin;
    delete[] hex;

}