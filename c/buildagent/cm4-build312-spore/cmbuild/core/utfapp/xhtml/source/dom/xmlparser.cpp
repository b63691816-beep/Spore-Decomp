// Sources: src/auto/typed/EA_XHTML_DOM_XmlParser__repo_names.cpp
#include "compat.h"
#include "EA/XHTML/DOM/XmlParser.h"
#include "eastl/basic_string_wchar_t_eastl__fixed_vector_allocator_2_256_2_0_1___.h"
#include "eastl/fixed_string_wchar_t_256_1_.h"

////////////////////////////////////////////////////////////
//	EA::XHTML::DOM::XmlParser::AppendCharacterData
//	Appends character data to the string builder, collapsing
//	each run of whitespace (including U+200B) into one
//	space.
//
//	INPUT:		a_1 - const wchar_t *
//			param_2 - int
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// FUN_008e5da0 (SporeApp(V2).c:778624, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void EA::XHTML::DOM::XmlParser::AppendCharacterData(const wchar_t * a_1, int param_2)
{
  short * param_1 = (short *)a_1;
  short sVar1;
  
  for (; 0 < param_2; param_2 = param_2 + -1) {
    sVar1 = *param_1;
    if ((((sVar1 == 0x20) || (sVar1 == 9)) || (sVar1 == 0xc)) ||
       (((sVar1 == 0xd || (sVar1 == 10)) || (sVar1 == 0x200b)))) {
      if (((char)mbSpace) == '\0') {
        mStringBuilder.eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_256_2_0_1___::push_back(0x20);
        mbSpace = 1;
      }
    }
    else {
      mStringBuilder.eastl::basic_string_wchar_t_eastl__fixed_vector_allocator_2_256_2_0_1___::push_back((wchar_t)(sVar1));
      mbSpace = 0;
    }
    param_1 = param_1 + 1;
  }
  return;
}
