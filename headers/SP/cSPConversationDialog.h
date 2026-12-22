#pragma once
#include "SP/cSPConversationAction.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/vector_SP__cSPDialogResponse_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cSPDialogText_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x118b0, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPConversationAction;
}

namespace SP {
    class cSPConversationDialog
    {
    public:
        cSPConversationDialog(const SP::cSPConversationDialog *);
        cSPConversationDialog();
        eastl::basic_string_char_eastl__allocator_ mDialogName;  // 0x0
        SP::cSPConversationAction mAction;  // 0x10
        eastl::vector_SP__cSPDialogText_eastl__sp_vector_allocator_ mConversationTextList;  // 0x20
        eastl::vector_SP__cSPDialogResponse_eastl__sp_vector_allocator_ mResponseList;  // 0x30
        ~cSPConversationDialog();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPConversationDialog) == 0x40, "SP::cSPConversationDialog size mismatch vs pre-release PDB");
}
