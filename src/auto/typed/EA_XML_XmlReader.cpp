#include "compat.h"
#include "EA/XML/Token.h"
#include "EA/XML/XmlReader.h"

// EA_XML_XmlReader_Depth (SporeApp(V2).c:797409, name via by_body, retail body typed by App1.pdb layout)
int EA::XML::XmlReader::Depth()
{
  if (mpCurrentToken != 0) {
    return ((undefined4)mpCurrentToken->mnDepth);
  }
  return 0;
}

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

