#pragma once
#include "EA/ResourceMan/ResourceBinary.h"
// Generated from App1.pdb TPI stream - type_index=0x5b54a, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cResourceBinaryEAPD : public EA::ResourceMan::ResourceBinary
        {
        public:
        enum __unnamed {
                kResourceTypeBinaryEAPD = 36514947,
            };
            cResourceBinaryEAPD(const SP::Audio::cResourceBinaryEAPD *);
            cResourceBinaryEAPD();
            virtual ~cResourceBinaryEAPD();
            unsigned int mhMainPatch;  // 0x1c
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cResourceBinaryEAPD) == 0x20, "SP::Audio::cResourceBinaryEAPD size mismatch vs pre-release PDB");
    }
}
