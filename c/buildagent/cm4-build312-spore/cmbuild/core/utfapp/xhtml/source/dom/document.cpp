// Sources: src/auto/typed/EA_XHTML_DOM_Document.cpp
#include "compat.h"
#include "EA/XHTML/DOM/Document.h"

////////////////////////////////////////////////////////////
//	EA::XHTML::DOM::Document::SetDocumentElement
//	Sets the document element and marks the document as
//	changed.
//
//	INPUT:		pDocumentElement - EA::XHTML::DOM::Element *
////////////////////////////////////////////////////////////
// EA_XHTML_DOM_Document_SetDocumentElement (SporeApp(V2).c:775699, name via by_body, retail body typed by App1.pdb layout)
void EA::XHTML::DOM::Document::SetDocumentElement(EA::XHTML::DOM::Element * pDocumentElement)
{
    mbDocumentChanged = 1;
    mpDocumentElement = pDocumentElement;
    return;
}
