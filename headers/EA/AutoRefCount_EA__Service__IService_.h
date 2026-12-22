#pragma once
// Generated from App1.pdb TPI stream - type_index=0x54c55, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Service {
        class IService;
    }
}

namespace EA {
    class AutoRefCount_EA__Service__IService_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Service::IService * mpObject;  // 0x0
        AutoRefCount_EA__Service__IService_(EA::Service::IService *, EA::AutoRefCount_EA__Service__IService_::NoAddRef);
        AutoRefCount_EA__Service__IService_(const EA::AutoRefCount_EA__Service__IService_ *);
        AutoRefCount_EA__Service__IService_(EA::Service::IService *);
        AutoRefCount_EA__Service__IService_();
        ~AutoRefCount_EA__Service__IService_();
        EA::AutoRefCount_EA__Service__IService_ * operator=(EA::Service::IService *);
        EA::Service::IService * operator*();
        EA::Service::IService * operator->();
        operator EA::Service::IService *();
        void Reset();
        void Attach(EA::Service::IService *);
        EA::Service::IService * Detach();
        void * * AsPPVoidParam();
        EA::Service::IService * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Service__IService_) == 0x4, "EA::AutoRefCount_EA__Service__IService_ size mismatch vs pre-release PDB");
}
