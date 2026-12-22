#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2a40a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class baked_animation;
}

namespace EA {
    class AutoRefCount_nSPCreatureAnim__baked_animation_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        nSPCreatureAnim::baked_animation * mpObject;  // 0x0
        AutoRefCount_nSPCreatureAnim__baked_animation_(nSPCreatureAnim::baked_animation *, EA::AutoRefCount_nSPCreatureAnim__baked_animation_::NoAddRef);
        AutoRefCount_nSPCreatureAnim__baked_animation_(const EA::AutoRefCount_nSPCreatureAnim__baked_animation_ *);
        AutoRefCount_nSPCreatureAnim__baked_animation_(nSPCreatureAnim::baked_animation *);
        AutoRefCount_nSPCreatureAnim__baked_animation_();
        ~AutoRefCount_nSPCreatureAnim__baked_animation_();
        EA::AutoRefCount_nSPCreatureAnim__baked_animation_ * operator=(nSPCreatureAnim::baked_animation *);
        nSPCreatureAnim::baked_animation * operator*();
        nSPCreatureAnim::baked_animation * operator->();
        operator nSPCreatureAnim::baked_animation *();
        void Reset();
        void Attach(nSPCreatureAnim::baked_animation *);
        nSPCreatureAnim::baked_animation * Detach();
        void * * AsPPVoidParam();
        nSPCreatureAnim::baked_animation * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_nSPCreatureAnim__baked_animation_) == 0x4, "EA::AutoRefCount_nSPCreatureAnim__baked_animation_ size mismatch vs pre-release PDB");
}
