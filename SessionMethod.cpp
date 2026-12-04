#pragma once
#include <string>
#include <vector>
#include "Session.h"
using namespace std;
//training session


//constructor
CSession::CSession(std::string art, std::string focus, int timeSpent)
{
    mpSession = new SSession; //new object in the struct
    mpSession->art = art;
    mpSession->timeSpent = timeSpent;
    mpSession->focus = focus;
}

//destructor - releases dynamically allocated memory
CSession::~CSession()
{
    delete mpSession;
}

void CSession::SetSession(std::string art, std::string focus, int timeSpent)
{
    mpSession->art = art;
    mpSession->focus = focus;
    mpSession->timeSpent = timeSpent;
}

void CSession::GetSession(std::string& art, std::string& focus, int& timeSpent)
{
    art = mpSession->art;
    focus = mpSession->focus;
    timeSpent = mpSession->timeSpent;
}