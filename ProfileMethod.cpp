#pragma once
#include <string>
#include "Profile.h"

//constructor
CProfile::CProfile(std::string name, int age, std::string primaryArt, int yearsTrained)
{
    mpUserDetails = new SProfile; //new object in the struct
    mpUserDetails->name = name;
    mpUserDetails->primaryArt = primaryArt;
    mpUserDetails->age = age;
    mpUserDetails->yearsTrained = yearsTrained;
}

//destructor - releases dynamically allocated memory
CProfile::~CProfile()
{
    delete mpUserDetails;
}

void CProfile::SetDetails(std::string name, int age, std::string primaryArt, int yearsTrained)
{
    mpUserDetails->name = name;
    mpUserDetails->primaryArt = primaryArt;
    mpUserDetails->age = age;
    mpUserDetails->yearsTrained = yearsTrained;
}

void CProfile::GetDetails(std::string& name, int& age, std::string& primaryArt, int& yearsTrained)
{
    name = mpUserDetails->name;
    primaryArt = mpUserDetails->primaryArt;
    age = mpUserDetails->age;
    yearsTrained = mpUserDetails->yearsTrained;
}