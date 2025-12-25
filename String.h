#ifndef STRING_H
#define STRING_H

#include <cstring>

class String {
protected:
    char* data;
    int length;

public:
    String();
    String(const char* str);
    String(const String& other);
    String& operator=(const String& other);
    virtual ~String();

    int size() const;
    void clear();

    String operator+(const String& other) const;
    String& operator+=(const String& other);

    bool operator==(const String& other) const;
    bool operator!=(const String& other) const;

    const char* c_str() const;
};


class BitString : public String {
private:
    bool isValid(const char* str) const;

public:
    BitString();
    BitString(const char* str);
    BitString(const BitString& other);
    BitString& operator=(const BitString& other);
    ~BitString() override;

    void changeSign();

    BitString operator+(const BitString& other) const;
    BitString& operator+=(const BitString& other);
};

#endif

