// Sources: src/auto/typed/SP_cSPEditorPhysicsWorld.cpp
#include "compat.h"
#include "SP/cSPEditorPhysicsWorld.h"

////////////////////////////////////////////////////////////
//	SP::cSPEditorPhysicsWorld::SetFloorFilter
//	Sets the collision filter info of the floor, if there is
//	one.
//
//	INPUT:		filterInfo - unsigned int
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// SetFloorFilter (SporeApp(V2).c:87613, name via method-name+layout, retail body typed by App1.pdb layout)
void SP::cSPEditorPhysicsWorld::SetFloorFilter(unsigned int filterInfo)
{
    if (mFloor != 0) {
        *(undefined4 *)(((int)mFloor) + 0x38) = filterInfo;
    }
    return;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorPhysicsWorld::SetDefaultFloorFilter
//	Resets the collision filter info of the floor to 0, if
//	there is one.
//
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// SetDefaultFloorFilter (SporeApp(V2).c:87624, name via method-name+layout, retail body typed by App1.pdb layout)
void SP::cSPEditorPhysicsWorld::SetDefaultFloorFilter()
{
    if (mFloor != 0) {
        *(undefined4 *)(((int)mFloor) + 0x38) = 0;
    }
    return;
}
