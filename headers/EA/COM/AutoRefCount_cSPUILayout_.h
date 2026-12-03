#pragma once
// Generated from App1.pdb TPI stream - type_index=0x18fe8, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUILayout;

namespace EA {
    namespace COM {
        class AutoRefCount_cSPUILayout_
        {
        public:
        enum NoAddRef {
                kNoAddRef = 0,
            };
            cSPUILayout * mpObject;  // 0x0
            AutoRefCount_cSPUILayout_(cSPUILayout *, EA::COM::AutoRefCount_cSPUILayout_::NoAddRef);
            AutoRefCount_cSPUILayout_(const EA::COM::AutoRefCount_cSPUILayout_ *);
            AutoRefCount_cSPUILayout_(cSPUILayout *);
            AutoRefCount_cSPUILayout_();
            ~AutoRefCount_cSPUILayout_();
            EA::COM::AutoRefCount_cSPUILayout_ * operator=(cSPUILayout *);
            cSPUILayout * operator*();
            cSPUILayout * operator->();
            operator cSPUILayout *();
            void Reset();
            void Attach(cSPUILayout *);
            cSPUILayout * Detach();
            void * * AsPPVoidParam();
            cSPUILayout * * AsPPTypeParam();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoRefCount_cSPUILayout_) == 0x4, "EA::COM::AutoRefCount_cSPUILayout_ size mismatch vs pre-release PDB");
    }
}
