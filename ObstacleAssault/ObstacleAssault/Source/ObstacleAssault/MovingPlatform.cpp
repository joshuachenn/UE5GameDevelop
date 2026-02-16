// Fill out your copyright notice in the Description page of Project Settings.


#include "MovingPlatform.h"

// Sets default values
AMovingPlatform::AMovingPlatform()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AMovingPlatform::BeginPlay()
{
	Super::BeginPlay();

	StartLocation = GetActorLocation();
	
}

// Called every frame
void AMovingPlatform::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	// Move platform forwards
		// Get current location
	FVector CurrentLocation = GetActorLocation();
		// Add velocity to current location to get new location
	FVector NewLocation = CurrentLocation + (PlatformVelocity * DeltaTime);
		// Set new location
	SetActorLocation(NewLocation);

	// Send Platform back to start location if it has gone too far
		// Check how far platform has moved from start location
	float DistanceMoved = FVector::Dist(StartLocation, CurrentLocation);
		// If moved more than MoveDistance, reset to start location
	if (DistanceMoved > MoveDistance)
	{
		PlatformVelocity = -PlatformVelocity; // Reverse direction
		StartLocation = NewLocation; // Update start location to current location
	}

}

// // Called every frame
// void AMovingPlatform::Tick(float DeltaTime)
// {
// 	Super::Tick(DeltaTime);

// 	// Move platform forwards
// 		// Get current location
// 	FVector CurrentLocation = GetActorLocation();

// 		// Add velocity to current location to get new location
// 	FVector NewLocation = CurrentLocation + (PlatformVelocity * DeltaTime);

// 		// Set new location
// 	SetActorLocation(NewLocation);

// 	// Send Platform back to start location if it has gone too far
// 		// Check how far platform has moved from start location
// 	float DistanceMoved = FVector::Dist(StartLocation, CurrentLocation);
// 		// If moved more than MoveDistance, reset to start location
// 	if (DistanceMoved > MoveDistance)
// 	{
// 		FVector MoveDirection = PlatformVelocity.GetSafeNormal(); // Get direction of movement
// 		StartLocation += MoveDirection * MoveDistance; // Move start location in direction of movement
// 		SetActorLocation(StartLocation); // Set platform back to new start location
// 		PlatformVelocity = -PlatformVelocity; // Reverse direction
// 	}

// }

