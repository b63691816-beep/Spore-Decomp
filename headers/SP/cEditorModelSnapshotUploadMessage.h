#pragma once
#include "EA/ResourceMan/Key.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3e136, size=0x4c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    class cEditorModelSnapshotUploadMessage
    {
    public:
        EA::ResourceMan::Key mImageKey;  // 0x0
        eastl::basic_string_char_eastl__allocator_ mMyEmail;  // 0xc
        eastl::basic_string_char_eastl__allocator_ mDestEmail;  // 0x1c
        eastl::basic_string_char_eastl__allocator_ mMessageText;  // 0x2c
        eastl::basic_string_char_eastl__allocator_ mLocale;  // 0x3c
        cEditorModelSnapshotUploadMessage(const SP::cEditorModelSnapshotUploadMessage *);
        cEditorModelSnapshotUploadMessage();
        ~cEditorModelSnapshotUploadMessage();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEditorModelSnapshotUploadMessage) == 0x4c, "SP::cEditorModelSnapshotUploadMessage size mismatch vs pre-release PDB");
}
