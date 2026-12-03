#include "compat.h"
#include "SP/cSpaceTokenTranslator.h"
// SP_cSpaceTokenTranslator_SetCost @0x3c (App1_named.c:373189, offset+name verified vs header)
void SP::cSpaceTokenTranslator::SetCost(float cost)
{
    mCost = cost;
}

// SP_cSpaceTokenTranslator_SetGenericName @0x34 (App1_named.c:429503, offset+name verified vs header)
void SP::cSpaceTokenTranslator::SetGenericName(const wchar_t * name)
{
    mGenericName = name;
}

// SP_cSpaceTokenTranslator_SetBadgeCount @0x40 (App1_named.c:721406, offset+name verified vs header)
void SP::cSpaceTokenTranslator::SetBadgeCount(const int count)
{
    mBadgeCount = count;
}

