#pragma once
#include <string>

struct SProfile
{
	std::string name;
	int age;
	std::string primaryArt;
	int yearsTrained;
};

class CProfile
{
private:
    SProfile* mpUserDetails;
public:
    CProfile(std::string name, int age, std::string primaryArt, int yearsTrained);
    ~CProfile();
    void SetDetails(std::string name, int age, std::string primaryArt, int yearsTrained);
    void GetDetails(std::string& name, int& age, std::string& primaryArt, int& yearsTrained);
};


