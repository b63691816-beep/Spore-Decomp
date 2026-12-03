#pragma once
#include "EA/Audio/tidHolder.h"
#include "SP/Audio/cPrimitiveTribe.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xed20, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class tidHolder;
    }
}

namespace SP {
    namespace Audio {
        class cPrimitiveTribeRelationship : public SP::Audio::cPrimitiveTribe
        {
        public:
            eastl::basic_string_char_eastl__allocator_ mName;  // 0x30
            EA::Audio::tidHolder tid;  // 0x40
            virtual unsigned int Id();
            virtual const char * Name();
            virtual void Update(float, int);
            cPrimitiveTribeRelationship(const SP::Audio::cPrimitiveTribeRelationship *);
            cPrimitiveTribeRelationship();
            virtual ~cPrimitiveTribeRelationship();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cPrimitiveTribeRelationship) == 0x44, "SP::Audio::cPrimitiveTribeRelationship size mismatch vs pre-release PDB");
    }
}
