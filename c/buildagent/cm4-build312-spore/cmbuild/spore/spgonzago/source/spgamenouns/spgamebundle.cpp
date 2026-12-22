// Sources: src/auto/simple/SP_cGameBundle.cpp, src/auto/stubbed/SPGameBundle.cpp
// NOTE: Ghidra decompiled a spliced/mangled function name here
// (EA::COM::interface_cast_SP::cTribe_SP::cGameBundleContainer -
// not a real namespace/class path, no matching declaration anywhere).
// Dropped per no_guessing policy (see openspore-reconstruction.md).
#include "compat.h"
#include "SP/cGameBundle.h"

////////////////////////////////////////////////////////////
//	SP::cGameBundle::SetAmount
//	Sets the amount in bundle.
//
//	INPUT:		a - new value of mAmountInBundle
////////////////////////////////////////////////////////////
// SP_cGameBundle_SetAmount @0xd0 (App1_named.c:361934, offset+name verified vs header)
void SP::cGameBundle::SetAmount(float a)
{
    mAmountInBundle = a;
}

////////////////////////////////////////////////////////////
//	SP::cGameBundle::SetIsHighlighting
//	Sets the is highlighting.
//
//	INPUT:		value - new value of mIsHighlighting
////////////////////////////////////////////////////////////
// SP_cGameBundle_SetIsHighlighting @0xd4 (App1_named.c:361978, offset+name verified vs header)
void SP::cGameBundle::SetIsHighlighting(bool8 value)
{
    mIsHighlighting = value;
}

////////////////////////////////////////////////////////////
//	SP::cGameBundle::SetIsHidden
//	Sets the is hidden.
//
//	INPUT:		val - new value of mIsHidden
////////////////////////////////////////////////////////////
// SP_cGameBundle_SetIsHidden @0xd5 (App1_named.c:361987, offset+name verified vs header)
void SP::cGameBundle::SetIsHidden(bool8 val)
{
    mIsHidden = val;
}

////////////////////////////////////////////////////////////
//	SP::cGameBundle::SetBundleType
//	Sets the type.
//
//	INPUT:		newType - new value of mType
////////////////////////////////////////////////////////////
// SP_cGameBundle_SetBundleType @0xc8 (App1_named.c:810093, offset+name verified vs header)
void SP::cGameBundle::SetBundleType(SP::eBundleType newType)
{
    mType = newType;
}
