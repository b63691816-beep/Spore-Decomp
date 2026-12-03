#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2a256, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class animation_bind_data;
}

namespace EA {
    class AutoRefCount_nSPCreatureAnim__animation_bind_data_const__
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        const nSPCreatureAnim::animation_bind_data * mpObject;  // 0x0
        AutoRefCount_nSPCreatureAnim__animation_bind_data_const__(const nSPCreatureAnim::animation_bind_data *, EA::AutoRefCount_nSPCreatureAnim__animation_bind_data_const__::NoAddRef);
        AutoRefCount_nSPCreatureAnim__animation_bind_data_const__(const EA::AutoRefCount_nSPCreatureAnim__animation_bind_data_const__ *);
        AutoRefCount_nSPCreatureAnim__animation_bind_data_const__(const nSPCreatureAnim::animation_bind_data *);
        AutoRefCount_nSPCreatureAnim__animation_bind_data_const__();
        ~AutoRefCount_nSPCreatureAnim__animation_bind_data_const__();
        EA::AutoRefCount_nSPCreatureAnim__animation_bind_data_const__ * operator=(const nSPCreatureAnim::animation_bind_data *);
        const nSPCreatureAnim::animation_bind_data * operator*();
        const nSPCreatureAnim::animation_bind_data * operator->();
        operator const struct nSPCreatureAnim::animation_bind_data *();
        void Reset();
        void Attach(const nSPCreatureAnim::animation_bind_data *);
        const nSPCreatureAnim::animation_bind_data * Detach();
        void * * AsPPVoidParam();
        const nSPCreatureAnim::animation_bind_data * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_nSPCreatureAnim__animation_bind_data_const__) == 0x4, "EA::AutoRefCount_nSPCreatureAnim__animation_bind_data_const__ size mismatch vs pre-release PDB");
}
