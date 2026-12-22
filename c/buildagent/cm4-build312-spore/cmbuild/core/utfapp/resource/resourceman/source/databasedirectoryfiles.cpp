// Sources: src/auto/simple/EA_ResourceMan_DatabaseDirectoryFiles.cpp
#include "compat.h"
#include "EA/ResourceMan/DatabaseDirectoryFiles.h"

////////////////////////////////////////////////////////////
//	EA::ResourceMan::DatabaseDirectoryFiles::SetDefaultGroupId
//	Sets the default group id.
//
//	INPUT:		groupID - new value of mDefaultGroupId
////////////////////////////////////////////////////////////
// EA_ResourceMan_DatabaseDirectoryFiles_SetDefaultGroupId @0x74 (App1_named.c:2082517, offset+name verified vs header)
void EA::ResourceMan::DatabaseDirectoryFiles::SetDefaultGroupId(unsigned int groupID)
{
    mDefaultGroupId = groupID;
}

////////////////////////////////////////////////////////////
//	EA::ResourceMan::DatabaseDirectoryFiles::SetRecursive
//	Sets the mb recursive.
//
//	INPUT:		bRecursive - new value of mbRecursive
////////////////////////////////////////////////////////////
// EA_ResourceMan_DatabaseDirectoryFiles_SetRecursive @0x15 (App1_named.c:2082526, offset+name verified vs header)
void EA::ResourceMan::DatabaseDirectoryFiles::SetRecursive(bool8 bRecursive)
{
    mbRecursive = bRecursive;
}
