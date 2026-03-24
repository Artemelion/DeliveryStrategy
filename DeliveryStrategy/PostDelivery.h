#pragma once
#include "IDeliveryStrategy.h"

class PostDelivery : public IDeliveryStrategy
{
public:
	double CalculateCost(double weight, double distance) override;
	string GetName() override;
};