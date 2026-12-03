#pragma once
// Generated from App1.pdb TPI stream - type_index=0x54bfa, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Service {
        class IServiceRegistry;
    }
}

namespace EA {
    class AutoRefCount_EA__Service__IServiceRegistry_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Service::IServiceRegistry * mpObject;  // 0x0
        AutoRefCount_EA__Service__IServiceRegistry_(EA::Service::IServiceRegistry *, EA::AutoRefCount_EA__Service__IServiceRegistry_::NoAddRef);
        AutoRefCount_EA__Service__IServiceRegistry_(const EA::AutoRefCount_EA__Service__IServiceRegistry_ *);
        AutoRefCount_EA__Service__IServiceRegistry_(EA::Service::IServiceRegistry *);
        AutoRefCount_EA__Service__IServiceRegistry_();
        ~AutoRefCount_EA__Service__IServiceRegistry_();
        EA::AutoRefCount_EA__Service__IServiceRegistry_ * operator=(EA::Service::IServiceRegistry *);
        EA::Service::IServiceRegistry * operator*();
        EA::Service::IServiceRegistry * operator->();
        operator EA::Service::IServiceRegistry *();
        void Reset();
        void Attach(EA::Service::IServiceRegistry *);
        EA::Service::IServiceRegistry * Detach();
        void * * AsPPVoidParam();
        EA::Service::IServiceRegistry * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Service__IServiceRegistry_) == 0x4, "EA::AutoRefCount_EA__Service__IServiceRegistry_ size mismatch vs pre-release PDB");
}
