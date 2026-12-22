#pragma once
// Generated from App1.pdb TPI stream - type_index=0xbba8, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cFactoryBinaryEAPD;
    }
}

namespace EA {
    class AutoRefCount_SP__Audio__cFactoryBinaryEAPD_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::Audio::cFactoryBinaryEAPD * mpObject;  // 0x0
        AutoRefCount_SP__Audio__cFactoryBinaryEAPD_(SP::Audio::cFactoryBinaryEAPD *, EA::AutoRefCount_SP__Audio__cFactoryBinaryEAPD_::NoAddRef);
        AutoRefCount_SP__Audio__cFactoryBinaryEAPD_(const EA::AutoRefCount_SP__Audio__cFactoryBinaryEAPD_ *);
        AutoRefCount_SP__Audio__cFactoryBinaryEAPD_(SP::Audio::cFactoryBinaryEAPD *);
        AutoRefCount_SP__Audio__cFactoryBinaryEAPD_();
        ~AutoRefCount_SP__Audio__cFactoryBinaryEAPD_();
        EA::AutoRefCount_SP__Audio__cFactoryBinaryEAPD_ * operator=(SP::Audio::cFactoryBinaryEAPD *);
        SP::Audio::cFactoryBinaryEAPD * operator*();
        SP::Audio::cFactoryBinaryEAPD * operator->();
        operator SP::Audio::cFactoryBinaryEAPD *();
        void Reset();
        void Attach(SP::Audio::cFactoryBinaryEAPD *);
        SP::Audio::cFactoryBinaryEAPD * Detach();
        void * * AsPPVoidParam();
        SP::Audio::cFactoryBinaryEAPD * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__Audio__cFactoryBinaryEAPD_) == 0x4, "EA::AutoRefCount_SP__Audio__cFactoryBinaryEAPD_ size mismatch vs pre-release PDB");
}
