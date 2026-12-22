#pragma once
#include "EA/ResourceMan/Resource.h"
// Generated from App1.pdb TPI stream - type_index=0x188e7, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class ResourceBinary : public EA::ResourceMan::Resource
        {
        public:
        enum __unnamed {
                kResourceTypeBinary = 1244284485,
            };
            ResourceBinary(const EA::ResourceMan::ResourceBinary *);
            ResourceBinary();
            virtual ~ResourceBinary();
            char * mpData;  // 0x14
            unsigned int mnDataSize;  // 0x18
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ResourceBinary) == 0x1c, "EA::ResourceMan::ResourceBinary size mismatch vs pre-release PDB");
    }
}
