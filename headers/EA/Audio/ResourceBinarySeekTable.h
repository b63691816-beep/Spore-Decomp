#pragma once
#include "EA/ResourceMan/ResourceBinary.h"
// Generated from App1.pdb TPI stream - type_index=0x5a5ec, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class ResourceBinarySeekTable : public EA::ResourceMan::ResourceBinary
        {
        public:
        enum __unnamed {
                kResourceTypeBinarySeekTable = 70032571,
            };
            ResourceBinarySeekTable(const EA::Audio::ResourceBinarySeekTable *);
            ResourceBinarySeekTable();
            virtual ~ResourceBinarySeekTable();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ResourceBinarySeekTable) == 0x1c, "EA::Audio::ResourceBinarySeekTable size mismatch vs pre-release PDB");
    }
}
