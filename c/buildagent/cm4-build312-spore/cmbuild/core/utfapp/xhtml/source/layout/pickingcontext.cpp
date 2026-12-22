// Sources: src/auto/simple/EA_XHTML_Layout_PickingContext.cpp
#include "compat.h"
#include "EA/XHTML/Layout/PickingContext.h"

////////////////////////////////////////////////////////////
//	EA::XHTML::Layout::PickingContext::SetPickElement
//	Sets the mp element.
//
//	INPUT:		pElement - new value of mpElement
////////////////////////////////////////////////////////////
// EA_XHTML_Layout_PickingContext_SetPickElement @0x558 (App1_named.c:2350017, offset+name verified vs header)
void EA::XHTML::Layout::PickingContext::SetPickElement(const EA::XHTML::DOM::Element * pElement)
{
    mpElement = pElement;
}
