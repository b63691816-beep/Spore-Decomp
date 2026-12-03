#pragma once
// Generated from App1.pdb TPI stream - type_index=0x38249, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class SPEditorCollisionFilter : public hkCollisionFilter
    {
    public:
        virtual hkBool isCollisionEnabled(unsigned int, unsigned int);
        virtual hkBool isCollisionEnabled(const hkWorldRayCastInput *, const hkCollidable *);
        virtual hkBool isCollisionEnabled(const hkShapeRayCastInput *, const hkShapeCollection *, unsigned int);
        virtual hkBool isCollisionEnabled(const hkCollisionInput *, const hkCdBody *, const hkCdBody *, const hkShapeCollection *, unsigned int);
        virtual hkBool isCollisionEnabled(const hkCollidable *, const hkCollidable *);
        SPEditorCollisionFilter(const SP::SPEditorCollisionFilter *);
        SPEditorCollisionFilter();
        virtual ~SPEditorCollisionFilter();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(SPEditorCollisionFilter) == 0x18, "SP::SPEditorCollisionFilter size mismatch vs pre-release PDB");
}
