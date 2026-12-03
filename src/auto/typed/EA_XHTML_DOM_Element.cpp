#include "compat.h"
#include "EA/XHTML/DOM/Element.h"

// EA_XHTML_DOM_Element_HasResource (SporeApp(V2).c:777247, name via by_body, retail body typed by App1.pdb layout)
bool8 EA::XHTML::DOM::Element::HasResource()
{
  return ((int)mResourceIndex) != -1;
}

