#ifndef OPERATORY_H
#define OPERATORY_H

#include "tstring.h"

TString operator+(const TString& a, const TString& b);
TString& operator+=(TString& a, const TString& b);

#endif