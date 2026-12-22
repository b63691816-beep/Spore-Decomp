#pragma once
#include "EA/Audio/FactoryConfiguration.h"
// Generated from App1.pdb TPI stream - type_index=0x5c45f, size=0xc0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class FactoryChildren : public EA::Audio::FactoryConfiguration
        {
        public:
        enum __unnamed {
                kResourceTypeChildren = 66394258,
                kFactoryTypeChildren = 66394270,
            };
            virtual unsigned int GetFactoryType();
            virtual unsigned int GetSupportedTypes(unsigned int *, unsigned int);
            FactoryChildren();
            virtual ~FactoryChildren();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(FactoryChildren) == 0xc0, "SP::Audio::FactoryChildren size mismatch vs pre-release PDB");
    }
}
