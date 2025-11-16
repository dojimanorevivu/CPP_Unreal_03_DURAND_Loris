// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "RetakeInterface.h"
#include "RetakeActor.generated.h"

UCLASS()
class DM3_API ARetakeActor : public AActor, public IRetakeInterface
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ARetakeActor();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	virtual void SetScale(FVector Scale) override;

private:

	USceneComponent* Root;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta = (AllowPrivateAccess = "true"), Category = "Modèles")
	UStaticMeshComponent* MeshComponent1;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta = (AllowPrivateAccess = "true"), Category = "Modèles")
	UStaticMeshComponent* MeshComponent2;
	
	UStaticMesh* FirstMesh;
	UStaticMesh* SecondMesh;

	

};
