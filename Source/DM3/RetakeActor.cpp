// Fill out your copyright notice in the Description page of Project Settings.


#include "RetakeActor.h"

// Sets default values
ARetakeActor::ARetakeActor()
{
	PrimaryActorTick.bCanEverTick = true;

	static ConstructorHelpers::FObjectFinder<UStaticMesh> firstMeshFinder(TEXT("/Engine/EditorMeshes/EditorCube.EditorCube"));
	if (firstMeshFinder.Succeeded())
		FirstMesh = firstMeshFinder.Object;

	static ConstructorHelpers::FObjectFinder<UStaticMesh> secondMeshFinder(TEXT("/Engine/EditorMeshes/EditorSphere.EditorSphere"));
	if (secondMeshFinder.Succeeded())
		SecondMesh = secondMeshFinder.Object;

	//Création de la racine de l'objet
	Root = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
	SetRootComponent(Root);

	MeshComponent1 = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh1"));
	MeshComponent1->SetupAttachment(Root);
	MeshComponent1->SetStaticMesh(FirstMesh);

	MeshComponent2 = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh2"));
	MeshComponent2->SetupAttachment(Root);
	MeshComponent2->SetStaticMesh(SecondMesh);
	MeshComponent2->SetRelativeLocation(FVector(300.0f, 0.0f, 0.0f)); 

}

// Called when the game starts or when spawned
void ARetakeActor::BeginPlay()
{
	Super::BeginPlay();	

	SetScale(FVector(20.0f, 20.0f, 20.0f));
}

// Called every frame
void ARetakeActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

void ARetakeActor::SetScale(FVector Scale)
{
	if (MeshComponent1)
		MeshComponent1->SetWorldScale3D(Scale);

	if (MeshComponent2)
		MeshComponent2->SetWorldScale3D(Scale);
}

