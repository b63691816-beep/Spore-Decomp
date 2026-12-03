#pragma once
#include "EA/Audio/tidHolder.h"
#include "SP/Audio/cPrimitiveEmpireRelationship.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xed62, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class tidHolder;
    }
}

namespace SP {
    namespace Audio {
        class cPrimitiveNPCEmpireRelationship : public SP::Audio::cPrimitiveEmpireRelationship
        {
        public:
            eastl::basic_string_char_eastl__allocator_ mName;  // 0x24
            EA::Audio::tidHolder tid;  // 0x34
            virtual unsigned int Id();
            virtual const char * Name();
            virtual void Update(float, int);
            cPrimitiveNPCEmpireRelationship(const SP::Audio::cPrimitiveNPCEmpireRelationship *);
            cPrimitiveNPCEmpireRelationship();
            virtual ~cPrimitiveNPCEmpireRelationship();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cPrimitiveNPCEmpireRelationship) == 0x38, "SP::Audio::cPrimitiveNPCEmpireRelationship size mismatch vs pre-release PDB");
    }
}
