#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "RotatingPlatform.generated.h"

UCLASS()
class NBC_PROJECT6_API ARotatingPlatform : public AActor
{
	GENERATED_BODY()
	
public:	
	
	ARotatingPlatform();

protected:
	
	virtual void BeginPlay() override;

public:	
	
	virtual void Tick(float DeltaTime) override;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "ARotatingPlatform|Component")
	UStaticMeshComponent* MeshComp;

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "ARotatingPlatform|Properties")
	float RotationSpeed;

};
