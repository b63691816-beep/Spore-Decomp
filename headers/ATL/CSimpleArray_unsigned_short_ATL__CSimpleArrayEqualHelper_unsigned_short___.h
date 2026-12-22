#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2fe86, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CSimpleArray_unsigned_short_ATL__CSimpleArrayEqualHelper_unsigned_short___
    {
    public:
        CSimpleArray_unsigned_short_ATL__CSimpleArrayEqualHelper_unsigned_short___(const ATL::CSimpleArray_unsigned_short_ATL__CSimpleArrayEqualHelper_unsigned_short___ *);
        CSimpleArray_unsigned_short_ATL__CSimpleArrayEqualHelper_unsigned_short___();
        ~CSimpleArray_unsigned_short_ATL__CSimpleArrayEqualHelper_unsigned_short___();
        int GetSize();
        int Add(const unsigned short *);
        int Remove(const unsigned short *);
        int RemoveAt(int);
        void RemoveAll();
        unsigned short * operator[](int);
        const unsigned short * operator[](int) const;
        unsigned short * GetData();
        int Find(const unsigned short *);
        int SetAtIndex(int, const unsigned short *);
        void InternalSetAtIndex(int, const unsigned short *);
        unsigned short * m_aT;  // 0x0
        int m_nSize;  // 0x4
        int m_nAllocSize;  // 0x8
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CSimpleArray_unsigned_short_ATL__CSimpleArrayEqualHelper_unsigned_short___) == 0xc, "ATL::CSimpleArray_unsigned_short_ATL__CSimpleArrayEqualHelper_unsigned_short___ size mismatch vs pre-release PDB");
}
