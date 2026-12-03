#pragma once
#include "EA/ResourceMan/Key.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3e30a, size=0x6c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    class cEditorYouTubeVideoUploadMessage
    {
    public:
        eastl::basic_string_char_eastl__allocator_ mUsername;  // 0x0
        eastl::basic_string_char_eastl__allocator_ mClienID;  // 0x10
        eastl::basic_string_char_eastl__allocator_ mAuthenticationToken;  // 0x20
        eastl::basic_string_char_eastl__allocator_ mDeveloperKey;  // 0x30
        eastl::basic_string_char_eastl__allocator_ mVideoFilename;  // 0x40
        EA::ResourceMan::Key mVideoKey;  // 0x50
        eastl::basic_string_char_eastl__allocator_ mXMLRequest;  // 0x5c
        cEditorYouTubeVideoUploadMessage(const SP::cEditorYouTubeVideoUploadMessage *);
        cEditorYouTubeVideoUploadMessage();
        ~cEditorYouTubeVideoUploadMessage();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEditorYouTubeVideoUploadMessage) == 0x6c, "SP::cEditorYouTubeVideoUploadMessage size mismatch vs pre-release PDB");
}
