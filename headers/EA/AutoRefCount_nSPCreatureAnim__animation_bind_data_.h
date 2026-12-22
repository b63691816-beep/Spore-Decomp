#pragma once
// Generated from App1.pdb TPI stream - type_index=0x58896, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class animation_bind_data;
}

namespace EA {
    class AutoRefCount_nSPCreatureAnim__animation_bind_data_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        nSPCreatureAnim::animation_bind_data * mpObject;  // 0x0
        AutoRefCount_nSPCreatureAnim__animation_bind_data_(nSPCreatureAnim::animation_bind_data *, EA::AutoRefCount_nSPCreatureAnim__animation_bind_data_::NoAddRef);
        AutoRefCount_nSPCreatureAnim__animation_bind_data_(const EA::AutoRefCount_nSPCreatureAnim__animation_bind_data_ *);
        AutoRefCount_nSPCreatureAnim__animation_bind_data_(nSPCreatureAnim::animation_bind_data *);
        AutoRefCount_nSPCreatureAnim__animation_bind_data_();
        ~AutoRefCount_nSPCreatureAnim__animation_bind_data_();
        EA::AutoRefCount_nSPCreatureAnim__animation_bind_data_ * operator=(nSPCreatureAnim::animation_bind_data *);
        nSPCreatureAnim::animation_bind_data * operator*();
        nSPCreatureAnim::animation_bind_data * operator->();
        operator nSPCreatureAnim::animation_bind_data *();
        void Reset();
        void Attach(nSPCreatureAnim::animation_bind_data *);
        nSPCreatureAnim::animation_bind_data * Detach();
        void * * AsPPVoidParam();
        nSPCreatureAnim::animation_bind_data * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_nSPCreatureAnim__animation_bind_data_) == 0x4, "EA::AutoRefCount_nSPCreatureAnim__animation_bind_data_ size mismatch vs pre-release PDB");
}
