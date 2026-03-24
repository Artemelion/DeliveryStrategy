#include "DeliveryContext.h"

DeliveryContext::DeliveryContext()
{
	strategy = nullptr;
}

void DeliveryContext::SetStrategy(IDeliveryStrategy* strategy)
{
	this->strategy = strategy;
}

IDeliveryStrategy* DeliveryContext::GetStrategy()
{
	return strategy;
}

double DeliveryContext::CalculateCost(double weight, double distance)
{
	if (strategy == nullptr)
	{
		return -1.0;
	}

	return strategy->CalculateCost(weight, distance);
}

string DeliveryContext::GetStrategyName()
{
	if (strategy == nullptr)
	{
		return "No delivery method";
	}

	return strategy->GetName();
}