// Sources: src/auto/simple/EA_XML_XmlTextWriter.cpp
#include "compat.h"
#include "EA/XML/XmlTextWriter.h"

////////////////////////////////////////////////////////////
//	EA::XML::XmlTextWriter::SetIndentSpaces
//	Sets the mn indent spaces.
//
//	INPUT:		nIndentSpaces - new value of mnIndentSpaces
////////////////////////////////////////////////////////////
// EA_XML_XmlTextWriter_SetIndentSpaces @0x14 (App1_named.c:2097273, offset+name verified vs header)
void EA::XML::XmlTextWriter::SetIndentSpaces(unsigned int nIndentSpaces)
{
    mnIndentSpaces = nIndentSpaces;
}
