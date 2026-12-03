#pragma once
#include "EA/Audio/PrimitiveBase.h"
// Generated from App1.pdb TPI stream - type_index=0xed46, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cPrimitiveEmpireRelationship : public EA::Audio::PrimitiveBase
        {
        public:
            virtual bool8 Init();
            virtual void Update(float, int);
        protected:
            bool8 mbIsPlayerPlanet;  // 0x1c
            float mRelationship;  // 0x20
        public:
            cPrimitiveEmpireRelationship(const SP::Audio::cPrimitiveEmpireRelationship *);
            cPrimitiveEmpireRelationship();
            virtual ~cPrimitiveEmpireRelationship();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cPrimitiveEmpireRelationship) == 0x24, "SP::Audio::cPrimitiveEmpireRelationship size mismatch vs pre-release PDB");
    }
}
