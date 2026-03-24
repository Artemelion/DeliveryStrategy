#pragma once
#include "IDeliveryStrategy.h"

class DeliveryContext
{
	IDeliveryStrategy* strategy;

public:
	DeliveryContext();

	void SetStrategy(IDeliveryStrategy* strategy);
	IDeliveryStrategy* GetStrategy();

	double CalculateCost(double weight, double distance);
	string GetStrategyName();
};