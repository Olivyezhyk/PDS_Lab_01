#include "Logic.h"

void Truth_2::calcDisjunction() {
    string c;
    c.resize(this->N);
    for (size_t i = 0; i < this->N; i++) {
        if (this->a.at(i) == '1' || this->b.at(i) == '1')
            c[i] = '1';
        else
            c[i] = '0';
    }
    this->setX(c);
    cout << "OR:  " << this->x << endl;
}

void Truth_2::calcConjunction() {
    string c;
    c.resize(this->N);
    for (size_t i = 0; i < this->N; i++) {
        if (this->a.at(i) == '1' && this->b.at(i) == '1')
            c[i] = '1';
        else
            c[i] = '0';
    }
    this->setY(c);
    cout << "AND: " << this->y << endl;
}

void Truth_2::calcExcConjunction() {
    string c;
    c.resize(this->N);
    for (size_t i = 0; i < this->N; i++) {
        if (this->a.at(i) == '1' || this->b.at(i) == '1') {
            c[i] = '1';
            if (this->a.at(i) == '1' && this->b.at(i) == '1')
                c[i] = '0';
        }
        else
            c[i] = '0';
    }
    this->setZ(c);
    cout << "XOR: " << this->z << endl;
}

bool Truth_2::isValid(string input) {
    for (size_t i = 0; i < input.length(); i++)
        if (input.at(i) != '1' && input.at(i) != '0')
            return false;
    return true;
}

bool Truth_2::isEqualLength(string a, string b) {
    return a.length() == b.length();
}

void Truth_2::Input() {
    string a, b;
    do {
        cout << "Enter bit string a: ";
        getline(cin, a);
        if (!isValid(a)) {
            cout << "The value of bit string a must consist only of 1 and 0, please try again." << endl;
            continue;
        }
        cout << "Enter bit string b: ";
        getline(cin, b);
        if (!isValid(b)) {
            cout << "The value of bit string b must consist only of 1 and 0, please try again." << endl;
            continue;
        }
        if (!isEqualLength(a, b)) {
            cout << "The lengths of the two bit strings must be the same." << endl;
            continue;
        }
        cout << "Bit strings successfully set." << endl;
        this->a = a;
        this->b = b;
        this->N = a.length();
        cout << "N = " << this->N << endl;
        break;
    } while (true);
}

Truth_2::Truth_2() {
    Input();
}

Truth_2::Truth_2(string a, string b) {
    if (isValid(a) && isValid(b) && isEqualLength(a, b)) {
        this->a = a;
        this->b = b;
        this->N = a.length();
    }
}