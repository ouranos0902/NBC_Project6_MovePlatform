// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MovingPlatform1.generated.h"

UCLASS()
class NBC_PROJECT6_API AMovingPlatform1 : public AActor
{
	GENERATED_BODY()
	
public:	
	
	AMovingPlatform1();

protected:
	
	virtual void BeginPlay() override;

public:	
	
	virtual void Tick(float DeltaTime) override;


	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "AMovingPlatform1|Component")
	UStaticMeshComponent* MeshComp;

	
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "AMovingPlatform1|Properties")
	float MoveSpeed;

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "AMovingPlatform1|Properties")
	float MaxRange;



private:

	FVector StartLocation;

	FVector MoveDirection;
	
};
