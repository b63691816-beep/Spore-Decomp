// Sources: src/auto/typed/EA_Debug_ExceptionHandler.cpp
#include "compat.h"
#include "EA/Debug/ExceptionHandler.h"

////////////////////////////////////////////////////////////
//	EA::Debug::ExceptionHandler::SetAction
//	Sets the action and the return value of the platform
//	handler.
//
//	INPUT:		action - EA::Debug::ExceptionHandler::Action
//			returnValue - int
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// EA_Debug_ExceptionHandler_SetAction (SporeApp(V2).c:817838, name via by_body, retail body typed by App1.pdb layout)
void EA::Debug::ExceptionHandler::SetAction(EA::Debug::ExceptionHandler::Action action, int returnValue)
{
    int iVar1;
    
    iVar1 = ((int)mpPlatformHandler);
    if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0xc) = action;
        *(undefined4 *)(iVar1 + 0x10) = returnValue;
    }
    return;
}
