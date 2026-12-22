#pragma once
#include "EA/Audio/tidHolder.h"
#include "EA/Audio/PrimitiveBase.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xdce9, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class tidHolder;
    }
}

namespace SP {
    namespace Audio {
        class cPrimitiveIsPlanetHabitable : public EA::Audio::PrimitiveBase
        {
        public:
            eastl::basic_string_char_eastl__allocator_ mName;  // 0x1c
            EA::Audio::tidHolder tid;  // 0x2c
            virtual unsigned int Id();
            virtual const char * Name();
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual bool8 HandleMessage(unsigned int, void *);
            cPrimitiveIsPlanetHabitable(const SP::Audio::cPrimitiveIsPlanetHabitable *);
            cPrimitiveIsPlanetHabitable();
            virtual ~cPrimitiveIsPlanetHabitable();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cPrimitiveIsPlanetHabitable) == 0x30, "SP::Audio::cPrimitiveIsPlanetHabitable size mismatch vs pre-release PDB");
    }
}
