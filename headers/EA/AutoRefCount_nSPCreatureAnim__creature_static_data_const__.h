#pragma once
// Generated from App1.pdb TPI stream - type_index=0x15317, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class creature_static_data;
}

namespace EA {
    class AutoRefCount_nSPCreatureAnim__creature_static_data_const__
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        const nSPCreatureAnim::creature_static_data * mpObject;  // 0x0
        AutoRefCount_nSPCreatureAnim__creature_static_data_const__(const nSPCreatureAnim::creature_static_data *, EA::AutoRefCount_nSPCreatureAnim__creature_static_data_const__::NoAddRef);
        AutoRefCount_nSPCreatureAnim__creature_static_data_const__(const EA::AutoRefCount_nSPCreatureAnim__creature_static_data_const__ *);
        AutoRefCount_nSPCreatureAnim__creature_static_data_const__(const nSPCreatureAnim::creature_static_data *);
        AutoRefCount_nSPCreatureAnim__creature_static_data_const__();
        ~AutoRefCount_nSPCreatureAnim__creature_static_data_const__();
        EA::AutoRefCount_nSPCreatureAnim__creature_static_data_const__ * operator=(const nSPCreatureAnim::creature_static_data *);
        const nSPCreatureAnim::creature_static_data * operator*();
        const nSPCreatureAnim::creature_static_data * operator->();
        operator const struct nSPCreatureAnim::creature_static_data *();
        void Reset();
        void Attach(const nSPCreatureAnim::creature_static_data *);
        const nSPCreatureAnim::creature_static_data * Detach();
        void * * AsPPVoidParam();
        const nSPCreatureAnim::creature_static_data * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_nSPCreatureAnim__creature_static_data_const__) == 0x4, "EA::AutoRefCount_nSPCreatureAnim__creature_static_data_const__ size mismatch vs pre-release PDB");
}
