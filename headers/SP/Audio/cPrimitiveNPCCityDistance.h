#pragma once
#include "EA/Audio/tidHolder.h"
namespace SP { class cCity; }
#include "EA/Audio/PrimitiveBase.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xe46e, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class tidHolder;
    }
}

namespace SP {
    namespace Audio {
        class cPrimitiveNPCCityDistance : public EA::Audio::PrimitiveBase
        {
        public:
            eastl::basic_string_char_eastl__allocator_ mName;  // 0x1c
            EA::Audio::tidHolder tid;  // 0x2c
            virtual unsigned int Id();
            virtual const char * Name();
            virtual void Update(float, int);
        protected:
            static bool8 NotPlayerCity(const SP::cCity *);
        public:
            cPrimitiveNPCCityDistance(const SP::Audio::cPrimitiveNPCCityDistance *);
            cPrimitiveNPCCityDistance();
            virtual ~cPrimitiveNPCCityDistance();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cPrimitiveNPCCityDistance) == 0x30, "SP::Audio::cPrimitiveNPCCityDistance size mismatch vs pre-release PDB");
    }
}
