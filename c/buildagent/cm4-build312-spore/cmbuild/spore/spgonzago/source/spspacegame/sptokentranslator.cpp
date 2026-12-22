// Sources: src/auto/simple/SP_cSpaceTokenTranslator.cpp
#include "compat.h"
#include "SP/cSpaceTokenTranslator.h"

////////////////////////////////////////////////////////////
//	SP::cSpaceTokenTranslator::SetCost
//	Sets the cost.
//
//	INPUT:		cost - new value of mCost
////////////////////////////////////////////////////////////
// SP_cSpaceTokenTranslator_SetCost @0x3c (App1_named.c:373189, offset+name verified vs header)
void SP::cSpaceTokenTranslator::SetCost(float cost)
{
    mCost = cost;
}

////////////////////////////////////////////////////////////
//	SP::cSpaceTokenTranslator::SetGenericName
//	Sets the generic name.
//
//	INPUT:		name - new value of mGenericName
////////////////////////////////////////////////////////////
// SP_cSpaceTokenTranslator_SetGenericName @0x34 (App1_named.c:429503, offset+name verified vs header)
void SP::cSpaceTokenTranslator::SetGenericName(const wchar_t * name)
{
    mGenericName = name;
}

////////////////////////////////////////////////////////////
//	SP::cSpaceTokenTranslator::SetBadgeCount
//	Sets the badge count.
//
//	INPUT:		count - new value of mBadgeCount
////////////////////////////////////////////////////////////
// SP_cSpaceTokenTranslator_SetBadgeCount @0x40 (App1_named.c:721406, offset+name verified vs header)
void SP::cSpaceTokenTranslator::SetBadgeCount(const int count)
{
    mBadgeCount = count;
}
