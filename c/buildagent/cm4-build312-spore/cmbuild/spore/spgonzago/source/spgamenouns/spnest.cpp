// Sources: src/auto/simple/SP_cHerd.cpp, src/auto/typed/SP_cHerd__repo_names.cpp, src/auto/stubbed/SPNest.cpp
#include "compat.h"
#include "SP/cHerd.h"
#include "cSPVector3.h"
#include "eastl/vector_EA__AutoRefCount_SP__cEgg__eastl__sp_vector_allocator_.h"
#include "eastl/vector_enum_SP__cHerd__eTriState_eastl__sp_vector_allocator_.h"

////////////////////////////////////////////////////////////
//	SP::cHerd::SetBestFriends
//	Sets the mb best friends.
//
//	INPUT:		bBestFriends - new value of mbBestFriends
////////////////////////////////////////////////////////////
// SP_cHerd_SetBestFriends @0x19d (App1_named.c:402486, offset+name verified vs header)
void SP::cHerd::SetBestFriends(bool8 bBestFriends)
{
    mbBestFriends = bBestFriends;
}

////////////////////////////////////////////////////////////
//	SP::cHerd::GetIsEnabled
//	Returns the mb enabled.
//
//	OUTPUT:		mbEnabled
////////////////////////////////////////////////////////////
// FUN_00c6a020 (SporeApp(V2).c:1352789, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
bool8 SP::cHerd::GetIsEnabled()
{
    return mbEnabled;
}
