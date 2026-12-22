// ==== from src/auto/simple/EA_XHTML_DOM_Element.cpp ====
#include "compat.h"
#include "EA/XHTML/DOM/Element.h"
////////////////////////////////////////////////////////////
//	EA::XHTML::DOM::Element::SetState
//	Sets the element state.
//
//	INPUT:		st - new value of mElementState
////////////////////////////////////////////////////////////
// EA_XHTML_DOM_Element_SetState @0x30 (App1_named.c:2288331, offset+name verified vs header)
void EA::XHTML::DOM::Element::SetState(EA::XHTML::DOM::ElementState st)
{
    mElementState = st;
}


// ==== from src/auto/typed/EA_XHTML_DOM_Element.cpp ====
#include "compat.h"
#include "EA/XHTML/DOM/Element.h"

////////////////////////////////////////////////////////////
//	EA::XHTML::DOM::Element::HasResource
//	(description pending)
//
//	OUTPUT:		bool8
////////////////////////////////////////////////////////////
// EA_XHTML_DOM_Element_HasResource (SporeApp(V2).c:777247, name via by_body, retail body typed by App1.pdb layout)
bool8 EA::XHTML::DOM::Element::HasResource()
{
  return ((int)mResourceIndex) != -1;
}


