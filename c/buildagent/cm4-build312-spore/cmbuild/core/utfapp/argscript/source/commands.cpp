// Sources: src/auto/typed/EA_ArgScript_cCommandBase.cpp
#include "compat.h"
#include "EA/ArgScript/cCommandBase.h"

////////////////////////////////////////////////////////////
//	EA::ArgScript::cCommandBase::AddRef
//	Increments the reference count and returns it.
//
//	OUTPUT:		int
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// FUN_0083f5d0 (SporeApp(V2).c:661248, name via vtable-cascade, retail body typed by App1.pdb layout)
int EA::ArgScript::cCommandBase::AddRef()
{
    mRefCount = mRefCount + 1;
    return ((undefined4)mRefCount);
}
