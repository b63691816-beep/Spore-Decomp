#pragma once
#include "EA/Audio/tidHolder.h"
#include "EA/Audio/PrimitiveBase.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xd6cc, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class tidHolder;
    }
}

namespace SP {
    namespace Audio {
        class cPrimitiveHeightAtAvatar : public EA::Audio::PrimitiveBase
        {
        public:
            eastl::basic_string_char_eastl__allocator_ mName;  // 0x1c
            EA::Audio::tidHolder tid;  // 0x2c
            virtual unsigned int Id();
            virtual const char * Name();
            virtual void Update(float, int);
            cPrimitiveHeightAtAvatar(const SP::Audio::cPrimitiveHeightAtAvatar *);
            cPrimitiveHeightAtAvatar();
            virtual ~cPrimitiveHeightAtAvatar();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cPrimitiveHeightAtAvatar) == 0x30, "SP::Audio::cPrimitiveHeightAtAvatar size mismatch vs pre-release PDB");
    }
}
