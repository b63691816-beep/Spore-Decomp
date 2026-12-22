#pragma once
#include "EA/ResourceMan/ResourceBinary.h"
// Generated from App1.pdb TPI stream - type_index=0x5a663, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class ResourceBinarySampleData : public EA::ResourceMan::ResourceBinary
        {
        public:
        enum __unnamed {
                kResourceTypeBinarySampleData = 27600859,
            };
            ResourceBinarySampleData(const EA::Audio::ResourceBinarySampleData *);
            ResourceBinarySampleData();
            virtual ~ResourceBinarySampleData();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ResourceBinarySampleData) == 0x1c, "EA::Audio::ResourceBinarySampleData size mismatch vs pre-release PDB");
    }
}
