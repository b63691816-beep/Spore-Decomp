#include "compat.h"
#include "SP/cGameBundle.h"
// SP_cGameBundle_SetAmount @0xd0 (App1_named.c:361934, offset+name verified vs header)
void SP::cGameBundle::SetAmount(float a)
{
    mAmountInBundle = a;
}

// SP_cGameBundle_SetIsHighlighting @0xd4 (App1_named.c:361978, offset+name verified vs header)
void SP::cGameBundle::SetIsHighlighting(bool8 value)
{
    mIsHighlighting = value;
}

// SP_cGameBundle_SetIsHidden @0xd5 (App1_named.c:361987, offset+name verified vs header)
void SP::cGameBundle::SetIsHidden(bool8 val)
{
    mIsHidden = val;
}

// SP_cGameBundle_SetBundleType @0xc8 (App1_named.c:810093, offset+name verified vs header)
void SP::cGameBundle::SetBundleType(SP::eBundleType newType)
{
    mType = newType;
}

