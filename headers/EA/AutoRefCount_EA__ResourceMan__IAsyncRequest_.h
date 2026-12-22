#pragma once
// Generated from App1.pdb TPI stream - type_index=0x19b51, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class IAsyncRequest;
    }
}

namespace EA {
    class AutoRefCount_EA__ResourceMan__IAsyncRequest_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::ResourceMan::IAsyncRequest * mpObject;  // 0x0
        AutoRefCount_EA__ResourceMan__IAsyncRequest_(EA::ResourceMan::IAsyncRequest *, EA::AutoRefCount_EA__ResourceMan__IAsyncRequest_::NoAddRef);
        AutoRefCount_EA__ResourceMan__IAsyncRequest_(const EA::AutoRefCount_EA__ResourceMan__IAsyncRequest_ *);
        AutoRefCount_EA__ResourceMan__IAsyncRequest_(EA::ResourceMan::IAsyncRequest *);
        AutoRefCount_EA__ResourceMan__IAsyncRequest_();
        ~AutoRefCount_EA__ResourceMan__IAsyncRequest_();
        EA::AutoRefCount_EA__ResourceMan__IAsyncRequest_ * operator=(EA::ResourceMan::IAsyncRequest *);
        EA::ResourceMan::IAsyncRequest * operator*();
        EA::ResourceMan::IAsyncRequest * operator->();
        operator EA::ResourceMan::IAsyncRequest *();
        void Reset();
        void Attach(EA::ResourceMan::IAsyncRequest *);
        EA::ResourceMan::IAsyncRequest * Detach();
        void * * AsPPVoidParam();
        EA::ResourceMan::IAsyncRequest * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__ResourceMan__IAsyncRequest_) == 0x4, "EA::AutoRefCount_EA__ResourceMan__IAsyncRequest_ size mismatch vs pre-release PDB");
}
