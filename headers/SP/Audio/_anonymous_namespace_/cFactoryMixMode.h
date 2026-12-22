#pragma once
#include "EA/Audio/FactoryConfiguration.h"
// Generated from App1.pdb TPI stream - type_index=0x5b999, size=0xc0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        namespace {
            class cFactoryMixMode : public EA::Audio::FactoryConfiguration
            {
            public:
                virtual unsigned int GetFactoryType();
                virtual unsigned int GetSupportedTypes(unsigned int *, unsigned int);
                cFactoryMixMode();
                virtual ~cFactoryMixMode();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(cFactoryMixMode) == 0xc0, "SP::Audio::cFactoryMixMode size mismatch vs pre-release PDB");
        }
    }
}
