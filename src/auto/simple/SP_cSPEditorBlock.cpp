#include "compat.h"
#include "SP/cSPEditorBlock.h"
// SetClonedFrom @0x188 (SporeApp(V2).c:249547, FUN_005f22f0 via by_body, offset+name verified vs header)
void SP::cSPEditorBlock::SetClonedFrom(SP::cSPEditorBlock * clonedFrom)
{
    mClonedFrom = clonedFrom;
}

// GetSnapType @0x148 (SporeApp(V2).c:1225504, FUN_00ba70a0 via by_body, offset+name verified vs header)
int SP::cSPEditorBlock::GetSnapType()
{
    return mSnapType;
}

