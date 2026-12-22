#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3cb55, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace COM {
        class RefCountTemplate_int_
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            RefCountTemplate_int_(const EA::COM::RefCountTemplate_int_ *);
            RefCountTemplate_int_();
            virtual ~RefCountTemplate_int_();
            int AddRef();
            int Release();
            int GetRefCount();
        protected:
            int mRefCount;  // 0x4
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(RefCountTemplate_int_) == 0x8, "EA::COM::RefCountTemplate_int_ size mismatch vs pre-release PDB");
    }
}
