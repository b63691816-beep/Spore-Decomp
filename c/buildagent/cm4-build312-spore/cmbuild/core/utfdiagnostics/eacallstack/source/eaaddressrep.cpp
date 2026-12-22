// Sources: src/auto/simple/EA_Callstack_AddressRepLookupSet.cpp
#include "compat.h"
#include "EA/Callstack/AddressRepLookupSet.h"

////////////////////////////////////////////////////////////
//	EA::Callstack::AddressRepLookupSet::SetSourceCodeLineCount
//	Sets the mn source context line count.
//
//	INPUT:		lineCount - new value of mnSourceContextLineCount
////////////////////////////////////////////////////////////
// EA_Callstack_AddressRepLookupSet_SetSourceCodeLineCount @0x20 (App1_named.c:2309836, offset+name verified vs header)
void EA::Callstack::AddressRepLookupSet::SetSourceCodeLineCount(unsigned int lineCount)
{
    mnSourceContextLineCount = lineCount;
}
