// Sources: src/auto/simple/EA_XML_XmlReader.cpp, src/auto/typed/EA_XML_XmlReader.cpp
#include "compat.h"
#include "EA/XML/XmlReader.h"
#include "EA/XML/Token.h"

////////////////////////////////////////////////////////////
//	EA::XML::XmlReader::SourcePath
//	Returns the mp source path.
//
//	OUTPUT:		mpSourcePath
////////////////////////////////////////////////////////////
// EA_XML_XmlReader_SourcePath @0x44 (App1_named.c:2312263, offset+name verified vs header)
const wchar_t * EA::XML::XmlReader::SourcePath()
{
    return mpSourcePath;
}

////////////////////////////////////////////////////////////
//	EA::XML::XmlReader::GetResultCode
//	Returns the result code.
//
//	OUTPUT:		mResultCode
////////////////////////////////////////////////////////////
// EA_XML_XmlReader_GetResultCode @0x4 (App1_named.c:2312271, offset+name verified vs header)
EA::XML::XmlReader::ResultCode EA::XML::XmlReader::GetResultCode()
{
    return mResultCode;
}

////////////////////////////////////////////////////////////
//	EA::XML::XmlReader::Depth
//	Depth of the current token, or 0 without one.
//
//	OUTPUT:		int
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// EA_XML_XmlReader_Depth (SporeApp(V2).c:797409, name via by_body, retail body typed by App1.pdb layout)
int EA::XML::XmlReader::Depth()
{
    if (mpCurrentToken != 0) {
        return ((undefined4)mpCurrentToken->mnDepth);
    }
    return 0;
}

////////////////////////////////////////////////////////////
//	EA::XML::XmlReader::AttributeCount
//	Attribute count of the current token when its type is 1
//	(presumably an element), otherwise 0.
//
//	OUTPUT:		int
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// EA_XML_XmlReader_AttributeCount (SporeApp(V2).c:797431, name via by_body, retail body typed by App1.pdb layout)
int EA::XML::XmlReader::AttributeCount()
{
    int iVar1;
    
    iVar1 = ((int)mpCurrentToken);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 4) == 1)) {
        return *(undefined4 *)(iVar1 + 0x18);
    }
    return 0;
}
