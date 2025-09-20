// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Common/TcpSocketBuilder.h"
#include "Sockets.h"
#include "IPAddress.h"
#include "Interfaces/IPv4/IPv4Address.h"
#include "Engine/TimerHandle.h"
#include "IPythonScriptPlugin.h"
#include "HAL/Runnable.h"

/**
 * 
 */
class RSP_API FPyRunnableClass : public FRunnable
{
public:
	FPyRunnableClass();
	~FPyRunnableClass();

public:
	bool Init()		override;
	uint32 Run()	override;
	void Stop()		override;
	void Exit()		override;

public: // Exe .py 
	UFUNCTION(BlueprintCallable)
	void Py_CallProcess();


public: // TCP_Method
	UFUNCTION(BlueprintCallable)
	void Py_TCPSocketOpen();

	UFUNCTION(BlueprintCallable)
	void Py_TCPSocketRun();

	UFUNCTION(BlueprintCallable)
	void Py_TCPSocketClose();


	UFUNCTION(BlueprintCallable)
	void Py_SocketCheck();

protected: // TCP_SubMethod

	FIPv4Address GetLocalIPAddress();
	uint16 FindAvailablePort();
	ISocketSubsystem* SocketSubsystem;

public:
	bool bIsRunning;
	FRunnableThread* Thread;

	FSocket* ListenSocket;
	FSocket* ClientSocket;
	FTimerHandle SocketCheckTimerHandle;

public:
	FString ReceiveMessage;



	
};
