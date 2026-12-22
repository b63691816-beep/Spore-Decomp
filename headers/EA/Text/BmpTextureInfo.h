#pragma once
#include "EA/Text/TextureInfo.h"
#include "eastl/fixed_string_wchar_t_129_1_.h"
#include "eastl/vector_unsigned_int_EA__Allocator__EASTLCoreAllocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x167e1, size=0x2d8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class BmpTextureInfo : public EA::Text::TextureInfo
        {
        public:
            eastl::fixed_string_wchar_t_129_1_ mTextureFilePath;  // 0x1a0
            unsigned int mnTextureFileSize;  // 0x2b8
            eastl::vector_unsigned_int_EA__Allocator__EASTLCoreAllocator_ mPixelData;  // 0x2bc
            BmpTextureInfo(const EA::Text::BmpTextureInfo *);
            BmpTextureInfo();
            virtual ~BmpTextureInfo();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(BmpTextureInfo) == 0x2d8, "EA::Text::BmpTextureInfo size mismatch vs pre-release PDB");
    }
}
