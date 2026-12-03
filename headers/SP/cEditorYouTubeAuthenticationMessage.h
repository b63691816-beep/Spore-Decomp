#pragma once
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3e162, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEditorYouTubeAuthenticationMessage
    {
    public:
        eastl::basic_string_char_eastl__allocator_ mUsername;  // 0x0
        eastl::basic_string_char_eastl__allocator_ mPassword;  // 0x10
        eastl::basic_string_char_eastl__allocator_ mSource;  // 0x20
        bool8 mCheckRegistration;  // 0x30
        cEditorYouTubeAuthenticationMessage(const SP::cEditorYouTubeAuthenticationMessage *);
        cEditorYouTubeAuthenticationMessage();
        ~cEditorYouTubeAuthenticationMessage();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEditorYouTubeAuthenticationMessage) == 0x34, "SP::cEditorYouTubeAuthenticationMessage size mismatch vs pre-release PDB");
}
