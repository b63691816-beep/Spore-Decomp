#pragma once
#include "EA/Audio/tidHolder.h"
#include "EA/Audio/PrimitiveBase.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0xed71, size=0x3c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class tidHolder;
    }
}
class cSPVector3;

namespace SP {
    namespace Audio {
        class cPrimitiveCameraSpeed : public EA::Audio::PrimitiveBase
        {
        public:
            eastl::basic_string_char_eastl__allocator_ mName;  // 0x1c
            EA::Audio::tidHolder tid;  // 0x2c
            virtual unsigned int Id();
            virtual const char * Name();
            virtual bool8 Init();
            virtual void Update(float, int);
        protected:
            cSPVector3 mPrevLocation;  // 0x30
        public:
            cPrimitiveCameraSpeed(const SP::Audio::cPrimitiveCameraSpeed *);
            cPrimitiveCameraSpeed();
            virtual ~cPrimitiveCameraSpeed();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cPrimitiveCameraSpeed) == 0x3c, "SP::Audio::cPrimitiveCameraSpeed size mismatch vs pre-release PDB");
    }
}
