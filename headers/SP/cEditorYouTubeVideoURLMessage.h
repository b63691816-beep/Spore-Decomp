#pragma once
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3e2ff, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEditorYouTubeVideoURLMessage
    {
    public:
        eastl::basic_string_char_eastl__allocator_ mMyEmail;  // 0x0
        eastl::basic_string_char_eastl__allocator_ mDestEmail;  // 0x10
        eastl::basic_string_char_eastl__allocator_ mMessageText;  // 0x20
        eastl::basic_string_char_eastl__allocator_ mLocale;  // 0x30
        cEditorYouTubeVideoURLMessage(const SP::cEditorYouTubeVideoURLMessage *);
        cEditorYouTubeVideoURLMessage();
        ~cEditorYouTubeVideoURLMessage();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEditorYouTubeVideoURLMessage) == 0x40, "SP::cEditorYouTubeVideoURLMessage size mismatch vs pre-release PDB");
}
