#pragma once
#include "EA/Audio/tidHolder.h"
#include "EA/Audio/PrimitiveBase.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xe34c, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class tidHolder;
    }
}

namespace SP {
    namespace Audio {
        class cPrimitiveTechLevel : public EA::Audio::PrimitiveBase
        {
        public:
        enum eTechLevels {
                kTechLevelBarren = 0,
                kTechLevelWildPlant = 1,
                kTechLevelWildCreature = 2,
                kTechLevelTribe = 3,
                kTechLevelCiv = 4,
                kTechLevelSpace = 5,
            };
            eastl::basic_string_char_eastl__allocator_ mName;  // 0x1c
            EA::Audio::tidHolder tid;  // 0x2c
            virtual unsigned int Id();
            virtual const char * Name();
            virtual void Update(float, int);
            cPrimitiveTechLevel(const SP::Audio::cPrimitiveTechLevel *);
            cPrimitiveTechLevel();
            virtual ~cPrimitiveTechLevel();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cPrimitiveTechLevel) == 0x30, "SP::Audio::cPrimitiveTechLevel size mismatch vs pre-release PDB");
    }
}
