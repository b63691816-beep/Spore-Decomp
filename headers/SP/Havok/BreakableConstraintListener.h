#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2eee6, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Havok {
        class BreakableConstraintListener : public hkBreakableListener
        {
        public:
            BreakableConstraintListener(const SP::Havok::BreakableConstraintListener *);
            BreakableConstraintListener();
            virtual ~BreakableConstraintListener();
            virtual void constraintBrokenCallback(hkBreakableConstraintEvent *);
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(BreakableConstraintListener) == 0x4, "SP::Havok::BreakableConstraintListener size mismatch vs pre-release PDB");
    }
}
