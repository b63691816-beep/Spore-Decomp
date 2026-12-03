#pragma once
#include "EA/Audio/tidHolder.h"
#include "EA/Audio/PrimitiveBase.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xc612, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class tidHolder;
    }
}

namespace SP {
    namespace Audio {
        class cPrimitiveUFODriveType : public EA::Audio::PrimitiveBase
        {
        private:
            eastl::basic_string_char_eastl__allocator_ mName;  // 0x1c
            EA::Audio::tidHolder tid;  // 0x2c
            virtual unsigned int Id();
            virtual const char * Name();
            virtual void Update(float, int);
        public:
            cPrimitiveUFODriveType(const SP::Audio::cPrimitiveUFODriveType *);
            cPrimitiveUFODriveType();
            virtual ~cPrimitiveUFODriveType();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cPrimitiveUFODriveType) == 0x30, "SP::Audio::cPrimitiveUFODriveType size mismatch vs pre-release PDB");
    }
}
