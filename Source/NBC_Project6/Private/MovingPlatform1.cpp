// Fill out your copyright notice in the Description page of Project Settings.


#include "MovingPlatform1.h"

// Sets default values
AMovingPlatform1::AMovingPlatform1()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	MeshComp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MeshComp"));
	RootComponent = MeshComp;

	MoveSpeed = 200.0f;
	MaxRange = 500.0f;
}

// Called when the game starts or when spawned
void AMovingPlatform1::BeginPlay()
{
	Super::BeginPlay();

	StartLocation = GetActorLocation();

	MoveDirection = GetActorForwardVector();
}

// Called every frame
void AMovingPlatform1::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	FVector CurrentLocation = GetActorLocation();
	
    
	if (!FMath::IsNearlyZero(MoveSpeed))
	{
		FVector NewLocation = CurrentLocation + (MoveDirection * MoveSpeed * DeltaTime);
		SetActorLocation(NewLocation);
		float Dist = FVector::Dist(StartLocation, NewLocation);
	
		if (Dist > MaxRange || Dist < 0)
		{
			MoveDirection *= -1;
		}
			
	if(GEngine)
	{
		FString DebugMsg = FString::Printf(TEXT("Distance: %f / Dir: %s"), Dist, *MoveDirection.ToString());
		GEngine->AddOnScreenDebugMessage(-1, 0.0f, FColor::Red, DebugMsg);
	}
	}
}

