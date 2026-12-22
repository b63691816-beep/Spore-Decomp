#pragma once
// Extracted from EA::ArgScript::cFileParser::cInputFileSpec (nested class)
// to break a circular include: the eastl vector header for
// cInputFileSpec needs it BEFORE cFileParser.h finishes parsing (it's
// #included from inside cFileParser.h itself, to build the mInputFiles
// member). See EA/ArgScript/cFileParser.h for the
// `using cInputFileSpec = ...;` alias that keeps the nested-name
// spelling working for existing code.
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.
#include "eastl/basic_string_char_eastl__allocator_.h"

namespace EA {
    namespace ArgScript {
        class cFileParser_cInputFileSpec
        {
        public:
            eastl::basic_string_char_eastl__allocator_ mPath;  // 0x0
            unsigned short mFlags;  // 0x10
            cFileParser_cInputFileSpec(const EA::ArgScript::cFileParser_cInputFileSpec *);
            cFileParser_cInputFileSpec();
            ~cFileParser_cInputFileSpec();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
    }
}
