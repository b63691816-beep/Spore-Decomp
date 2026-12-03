#pragma once
// Generated from App1.pdb TPI stream - type_index=0x12f9c, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace COM {
        class RefCountVTemplate_int_
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            RefCountVTemplate_int_(const EA::COM::RefCountVTemplate_int_ *);
            RefCountVTemplate_int_();
            virtual ~RefCountVTemplate_int_();
            virtual int AddRef();
            virtual int Release();
            virtual int GetRefCount();
        protected:
            int mRefCount;  // 0x4
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(RefCountVTemplate_int_) == 0x8, "EA::COM::RefCountVTemplate_int_ size mismatch vs pre-release PDB");
    }
}
