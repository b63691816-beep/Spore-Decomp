#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3321d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCameraData;
}

namespace EA {
    namespace COM {
        class AutoRefCount_SP__cCameraData_
        {
        public:
        enum NoAddRef {
                kNoAddRef = 0,
            };
            SP::cCameraData * mpObject;  // 0x0
            AutoRefCount_SP__cCameraData_(SP::cCameraData *, EA::COM::AutoRefCount_SP__cCameraData_::NoAddRef);
            AutoRefCount_SP__cCameraData_(const EA::COM::AutoRefCount_SP__cCameraData_ *);
            AutoRefCount_SP__cCameraData_(SP::cCameraData *);
            AutoRefCount_SP__cCameraData_();
            ~AutoRefCount_SP__cCameraData_();
            EA::COM::AutoRefCount_SP__cCameraData_ * operator=(SP::cCameraData *);
            SP::cCameraData * operator*();
            SP::cCameraData * operator->();
            operator SP::cCameraData *();
            void Reset();
            void Attach(SP::cCameraData *);
            SP::cCameraData * Detach();
            void * * AsPPVoidParam();
            SP::cCameraData * * AsPPTypeParam();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoRefCount_SP__cCameraData_) == 0x4, "EA::COM::AutoRefCount_SP__cCameraData_ size mismatch vs pre-release PDB");
    }
}
