#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2fc39, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class HINSTANCE__;

namespace ATL {
    class CSimpleArray_HINSTANCE_____ATL__CSimpleArrayEqualHelper_HINSTANCE_______
    {
    public:
        class Wrapper
        {
        public:
            Wrapper(HINSTANCE__ * *);
            static void * operator new(size_t, HINSTANCE__ * *);
            static void operator delete(void *, HINSTANCE__ * *);
            HINSTANCE__ * t;  // 0x0
        };
        CSimpleArray_HINSTANCE_____ATL__CSimpleArrayEqualHelper_HINSTANCE_______(const ATL::CSimpleArray_HINSTANCE_____ATL__CSimpleArrayEqualHelper_HINSTANCE_______ *);
        CSimpleArray_HINSTANCE_____ATL__CSimpleArrayEqualHelper_HINSTANCE_______();
        ~CSimpleArray_HINSTANCE_____ATL__CSimpleArrayEqualHelper_HINSTANCE_______();
        int GetSize();
        int Add(HINSTANCE__ * *);
        int Remove(HINSTANCE__ * *);
        int RemoveAt(int);
        void RemoveAll();
        HINSTANCE__ * * operator[](int);
        HINSTANCE__ * * operator[](int) const;
        HINSTANCE__ * * GetData();
        int Find(HINSTANCE__ * *);
        int SetAtIndex(int, HINSTANCE__ * *);
        void InternalSetAtIndex(int, HINSTANCE__ * *);
        HINSTANCE__ * * m_aT;  // 0x0
        int m_nSize;  // 0x4
        int m_nAllocSize;  // 0x8
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CSimpleArray_HINSTANCE_____ATL__CSimpleArrayEqualHelper_HINSTANCE_______) == 0xc, "ATL::CSimpleArray_HINSTANCE_____ATL__CSimpleArrayEqualHelper_HINSTANCE_______ size mismatch vs pre-release PDB");
}
