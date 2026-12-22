// Sources: src/auto/simple/SP_cTribeToolView.cpp
#include "compat.h"
#include "SP/cTribeToolView.h"

////////////////////////////////////////////////////////////
//	SP::cTribeToolView::SetCanUseIdentityColor
//	Sets the mb can use identity color.
//
//	INPUT:		val - new value of mbCanUseIdentityColor
////////////////////////////////////////////////////////////
// SP_cTribeToolView_SetCanUseIdentityColor @0x40 (App1_named.c:969893, offset+name verified vs header)
void SP::cTribeToolView::SetCanUseIdentityColor(bool8 val)
{
    mbCanUseIdentityColor = val;
}
