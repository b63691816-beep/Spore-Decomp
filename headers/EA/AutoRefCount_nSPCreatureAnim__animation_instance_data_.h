#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2a3ba, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class animation_instance_data;
}

namespace EA {
    class AutoRefCount_nSPCreatureAnim__animation_instance_data_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        nSPCreatureAnim::animation_instance_data * mpObject;  // 0x0
        AutoRefCount_nSPCreatureAnim__animation_instance_data_(nSPCreatureAnim::animation_instance_data *, EA::AutoRefCount_nSPCreatureAnim__animation_instance_data_::NoAddRef);
        AutoRefCount_nSPCreatureAnim__animation_instance_data_(const EA::AutoRefCount_nSPCreatureAnim__animation_instance_data_ *);
        AutoRefCount_nSPCreatureAnim__animation_instance_data_(nSPCreatureAnim::animation_instance_data *);
        AutoRefCount_nSPCreatureAnim__animation_instance_data_();
        ~AutoRefCount_nSPCreatureAnim__animation_instance_data_();
        EA::AutoRefCount_nSPCreatureAnim__animation_instance_data_ * operator=(nSPCreatureAnim::animation_instance_data *);
        nSPCreatureAnim::animation_instance_data * operator*();
        nSPCreatureAnim::animation_instance_data * operator->();
        operator nSPCreatureAnim::animation_instance_data *();
        void Reset();
        void Attach(nSPCreatureAnim::animation_instance_data *);
        nSPCreatureAnim::animation_instance_data * Detach();
        void * * AsPPVoidParam();
        nSPCreatureAnim::animation_instance_data * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_nSPCreatureAnim__animation_instance_data_) == 0x4, "EA::AutoRefCount_nSPCreatureAnim__animation_instance_data_ size mismatch vs pre-release PDB");
}
