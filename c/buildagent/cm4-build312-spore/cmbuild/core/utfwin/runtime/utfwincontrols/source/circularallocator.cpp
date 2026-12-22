// Sources: src/auto/typed/EA_Allocator_CircularAllocator.cpp
#include "compat.h"
#include "EA/Allocator/CircularAllocator.h"

////////////////////////////////////////////////////////////
//	EA::Allocator::CircularAllocator::Available
//	Free space in the circular buffer for blocks of the
//	given alignment (at least 8).
//
//	INPUT:		nAlignment - unsigned int
//	OUTPUT:		unsigned int
//	WARNINGS:	decompiler-named parameters/locals still present
//			the decompiled code probably lost an
//			assignment when the free pointer is
//			behind the allocation pointer; check the
//			assembly
////////////////////////////////////////////////////////////
// Available (SporeApp(V2).c:871589, name via method-name+layout, retail body typed by App1.pdb layout)
unsigned int EA::Allocator::CircularAllocator::Available(unsigned int nAlignment)
{
    uint uVar1;
    uint *puVar2;
    uint uVar3;
    int iVar4;
    uint local_4;
    
    local_4 = mHeapAlloc;
    uVar3 = nAlignment - 1 | 7;
    uVar1 = mHeapFree;
    iVar4 = uVar3 + 1;
    if (local_4 <= uVar1) {
        local_4 = local_4 - (((int)mHeapStart) + -1 + iVar4 & ~uVar3);
        puVar2 = &nAlignment;
        if (((int)mHeapEnd) - (uVar1 + iVar4 & ~uVar3) <= local_4) {
            puVar2 = &local_4;
        }
        return *puVar2;
    }
    return local_4 - (uVar1 + iVar4 & ~uVar3);
}
