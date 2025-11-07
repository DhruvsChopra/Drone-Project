// Fill out your copyright notice in the Description page of Project Settings.


#include "CheckStorage.h"
#include "AIController.h"
#include "DroneAi.h"


bool UCheckStorage::CalculateRawConditionValue(UBehaviorTreeComponent& OwnerComp, uint8* NodeMemory) const {


	 AAIController* AICon = OwnerComp.GetAIOwner();
	if (!AICon) return false;

	 APawn* AIPawn = AICon->GetPawn();
	if (!AIPawn) return false;

	 ADroneAi* Drone = Cast<ADroneAi>(AIPawn);
	if (!Drone) return false;

	if (Timout) {
		if (Drone->Timeout <= 0) {
			return true;
		}
		else {
			Drone->Timeout--;
			return false;
		}
	}
	else {
		if (Drone->Storage > 0) {
			return true;
		}
		else {
			return false;
		}

	}
}


