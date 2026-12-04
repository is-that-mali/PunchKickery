#pragma once
#include <string>
#include <vector>
using namespace std;
//training session

struct SSession
{
	string art;
	string focus;
	int timeSpent;
};

class CSession
{
private:
    SSession* mpSession; //Type* variableName Type: (what you're pointing to) Variable name :(your pointer's name)
public:
    CSession(std::string art, std::string focus, int timeSpent);
    ~CSession();
    void SetSession(std::string art, std::string focus, int timeSpent);
    void GetSession(std::string& art, std::string& focus, int& timeSpent);
};