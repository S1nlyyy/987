#include "String.h"


String::String() : data(new char[1]), length(0) {
    data[0] = '\0';
}

String::String(const char* str) {
    if (str) {
        length = strlen(str);
        data = new char[length + 1];
        strcpy(data, str);
    }
    else {
        length = 0;
        data = new char[1];
        data[0] = '\0';
    }
}

String::String(const String& other) : length(other.length) {
    data = new char[length + 1];
    strcpy(data, other.data);
}

String& String::operator=(const String& other) {
    if (this != &other) {
        delete[] data;
        length = other.length;
        data = new char[length + 1];
        strcpy(data, other.data);
    }
    return *this;
}

String::~String() {
    delete[] data;
}

int String::size() const {
    return length;
}

void String::clear() {
    delete[] data;
    length = 0;
    data = new char[1];
    data[0] = '\0';
}

String String::operator+(const String& other) const {
    String result;
    delete[] result.data;

    result.length = length + other.length;
    result.data = new char[result.length + 1];

    strcpy(result.data, data);
    strcat(result.data, other.data);

    return result;
}

String& String::operator+=(const String& other) {
    char* temp = new char[length + other.length + 1];
    strcpy(temp, data);
    strcat(temp, other.data);

    delete[] data;
    data = temp;
    length += other.length;

    return *this;
}

bool String::operator==(const String& other) const {
    return strcmp(data, other.data) == 0;
}

bool String::operator!=(const String& other) const {
    return !(*this == other);
}

const char* String::c_str() const {
    return data;
}


bool BitString::isValid(const char* str) const {
    for (int i = 0; str[i]; i++)
        if (str[i] != '0' && str[i] != '1')
            return false;
    return true;
}

BitString::BitString() : String() {}

BitString::BitString(const char* str) : String() {
    if (str && isValid(str)) {
        delete[] data;
        length = strlen(str);
        data = new char[length + 1];
        strcpy(data, str);
    }
}

BitString::BitString(const BitString& other) : String(other) {}

BitString& BitString::operator=(const BitString& other) {
    String::operator=(other);
    return *this;
}

BitString::~BitString() {}

void BitString::changeSign() {
    for (int i = 0; i < length; i++)
        data[i] = (data[i] == '0') ? '1' : '0';

    for (int i = length - 1; i >= 0; i--) {
        if (data[i] == '0') {
            data[i] = '1';
            break;
        }
        data[i] = '0';
    }
}

BitString BitString::operator+(const BitString& other) const {
    int maxLen = (length > other.length) ? length : other.length;
    BitString result;

    delete[] result.data;
    result.length = maxLen;
    result.data = new char[maxLen + 1];
    result.data[maxLen] = '\0';

    int carry = 0;
    for (int i = 0; i < maxLen; i++) {
        int a = (length - 1 - i >= 0) ? data[length - 1 - i] - '0' : 0;
        int b = (other.length - 1 - i >= 0) ? other.data[other.length - 1 - i] - '0' : 0;

        int sum = a + b + carry;
        result.data[maxLen - 1 - i] = (sum % 2) + '0';
        carry = sum / 2;
    }
    return result;
}

BitString& BitString::operator+=(const BitString& other) {
    *this = *this + other;
    return *this;
}
