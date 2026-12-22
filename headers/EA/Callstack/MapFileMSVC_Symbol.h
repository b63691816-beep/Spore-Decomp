#pragma once
#include "eastl/basic_string_char_eastl__allocator_.h"
// Extracted from EA::Callstack::MapFileMSVC (nested type, Fix#41 - included-before-defined via eastl map wrapper)

namespace EA {
    namespace Callstack {
        class MapFileMSVC_Symbol
        {
        public:
            unsigned int mSegment;  // 0x0
            unsigned int mOffset;  // 0x4
            eastl::basic_string_char_eastl__allocator_ mSymbol;  // 0x8
            unsigned int mRVA;  // 0x18
            eastl::basic_string_char_eastl__allocator_ mSourceObj;  // 0x1c
            MapFileMSVC_Symbol(const EA::Callstack::MapFileMSVC_Symbol *);
            MapFileMSVC_Symbol();
            ~MapFileMSVC_Symbol();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
    }
}
