#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2a23d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    namespace latest_version {
        class animation_static_data;
    }
}

namespace EA {
    class AutoRefCount_nSPCreatureAnim__latest_version__animation_static_data_const__
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        const nSPCreatureAnim::latest_version::animation_static_data * mpObject;  // 0x0
        AutoRefCount_nSPCreatureAnim__latest_version__animation_static_data_const__(const nSPCreatureAnim::latest_version::animation_static_data *, EA::AutoRefCount_nSPCreatureAnim__latest_version__animation_static_data_const__::NoAddRef);
        AutoRefCount_nSPCreatureAnim__latest_version__animation_static_data_const__(const EA::AutoRefCount_nSPCreatureAnim__latest_version__animation_static_data_const__ *);
        AutoRefCount_nSPCreatureAnim__latest_version__animation_static_data_const__(const nSPCreatureAnim::latest_version::animation_static_data *);
        AutoRefCount_nSPCreatureAnim__latest_version__animation_static_data_const__();
        ~AutoRefCount_nSPCreatureAnim__latest_version__animation_static_data_const__();
        EA::AutoRefCount_nSPCreatureAnim__latest_version__animation_static_data_const__ * operator=(const nSPCreatureAnim::latest_version::animation_static_data *);
        const nSPCreatureAnim::latest_version::animation_static_data * operator*();
        const nSPCreatureAnim::latest_version::animation_static_data * operator->();
        operator const struct nSPCreatureAnim::latest_version::animation_static_data *();
        void Reset();
        void Attach(const nSPCreatureAnim::latest_version::animation_static_data *);
        const nSPCreatureAnim::latest_version::animation_static_data * Detach();
        void * * AsPPVoidParam();
        const nSPCreatureAnim::latest_version::animation_static_data * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_nSPCreatureAnim__latest_version__animation_static_data_const__) == 0x4, "EA::AutoRefCount_nSPCreatureAnim__latest_version__animation_static_data_const__ size mismatch vs pre-release PDB");
}
