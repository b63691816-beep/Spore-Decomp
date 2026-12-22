// ==== from src/auto/typed/EA_XHTML_Layout.cpp ====
#include "compat.h"

// EA_XHTML_Layout_IsCollapsableWhitespace (SporeApp(V2).c:781325, name via by_body, signature from App1.pdb)
namespace EA { namespace XHTML { namespace Layout { bool8 IsCollapsableWhitespace(wchar_t); }}}
////////////////////////////////////////////////////////////
//	EA::XHTML::Layout::IsCollapsableWhitespace
//	(description pending)
//
//	INPUT:		c - wchar_t
//	OUTPUT:		bool8
////////////////////////////////////////////////////////////
bool8 EA::XHTML::Layout::IsCollapsableWhitespace(wchar_t c)
{
  if ((((c != 0x20) && (c != 9)) && (c != 0xc)) &&
     (((c != 0xd && (c != 10)) && (c != 0x200b)))) {
    return 0;
  }
  return 1;
}


