#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3c601, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Internet {
        class INetFileCache;
    }
}

namespace EA {
    class AutoRefCount_EA__Internet__INetFileCache_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Internet::INetFileCache * mpObject;  // 0x0
        AutoRefCount_EA__Internet__INetFileCache_(EA::Internet::INetFileCache *, EA::AutoRefCount_EA__Internet__INetFileCache_::NoAddRef);
        AutoRefCount_EA__Internet__INetFileCache_(const EA::AutoRefCount_EA__Internet__INetFileCache_ *);
        AutoRefCount_EA__Internet__INetFileCache_(EA::Internet::INetFileCache *);
        AutoRefCount_EA__Internet__INetFileCache_();
        ~AutoRefCount_EA__Internet__INetFileCache_();
        EA::AutoRefCount_EA__Internet__INetFileCache_ * operator=(EA::Internet::INetFileCache *);
        EA::Internet::INetFileCache * operator*();
        EA::Internet::INetFileCache * operator->();
        operator EA::Internet::INetFileCache *();
        void Reset();
        void Attach(EA::Internet::INetFileCache *);
        EA::Internet::INetFileCache * Detach();
        void * * AsPPVoidParam();
        EA::Internet::INetFileCache * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Internet__INetFileCache_) == 0x4, "EA::AutoRefCount_EA__Internet__INetFileCache_ size mismatch vs pre-release PDB");
}
