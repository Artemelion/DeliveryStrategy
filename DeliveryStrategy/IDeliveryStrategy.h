#pragma once
#include <string>

using namespace std;

struct IDeliveryStrategy
{
	virtual double CalculateCost(double weight, double distance) = 0;
	virtual string GetName() = 0;
	virtual ~IDeliveryStrategy() = default;
};