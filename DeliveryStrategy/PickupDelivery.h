#pragma once
#include "IDeliveryStrategy.h"

class PickupDelivery : public IDeliveryStrategy
{
public:
	double CalculateCost(double weight, double distance) override;
	string GetName() override;
};