#pragma once
#include "eastl/fixed_list_EA__Text__FontServer__FaceSource_4_1_.h"
// Extracted from EA::Text::FontServer::Face (nested class) to break circular include.
// EA/Text/FontServer.h includes an eastl container of this type before FontServer is fully parsed.
// The `using Face = EA::Text::FontServer_Face;` alias in EA/Text/FontServer.h preserves the original nested-name spelling.
namespace EA { namespace Text {
    class FontServer_Face
        {
        public:
            wchar_t mFamily[32];  // 0x0  (was [64] in PDB dump: dim was bytes, sizeof(wchar_t)=2)
            eastl::fixed_list_EA__Text__FontServer__FaceSource_4_1_ mFaceSourceList;  // 0x40
            FontServer_Face(const EA::Text::FontServer_Face *);
            FontServer_Face();
            ~FontServer_Face();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
} }
