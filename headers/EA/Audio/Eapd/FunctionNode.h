#pragma once
#include "eastl/intrusive_list_node.h"
// Generated from App1.pdb TPI stream - type_index=0x5cdc4, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class FunctionNode : public eastl::intrusive_list_node
            {
            public:
                float x;  // 0x8
                float y;  // 0xc
                FunctionNode();
                ~FunctionNode();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(FunctionNode) == 0x10, "EA::Audio::Eapd::FunctionNode size mismatch vs pre-release PDB");
        }
    }
}
