#pragma once
#include "rw/BaseResourceDescriptorType_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x5409, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace arena {
            class ArenaDictEntry
            {
            public:
                void * ptr;  // 0x0
                void * reloc;  // 0x4
                unsigned int size;  // 0x8
                unsigned int align;  // 0xc
                unsigned int typeIndex;  // 0x10
                unsigned int typeId;  // 0x14
                rw::BaseResourceDescriptorType_0_ GetDescriptor();
            };

            static_assert(sizeof(ArenaDictEntry) == 0x18, "rw::core::arena::ArenaDictEntry size mismatch vs pre-release PDB");
        }
    }
}
