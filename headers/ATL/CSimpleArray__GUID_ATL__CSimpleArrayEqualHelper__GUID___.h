#pragma once
// Generated from App1.pdb TPI stream - type_index=0x30ad0, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class _GUID;

namespace ATL {
    class CSimpleArray__GUID_ATL__CSimpleArrayEqualHelper__GUID___
    {
    public:
        class Wrapper
        {
        public:
            Wrapper(const _GUID *);
            static void * operator new(size_t, _GUID *);
            static void operator delete(void *, _GUID *);
            _GUID t;  // 0x0
        };
        CSimpleArray__GUID_ATL__CSimpleArrayEqualHelper__GUID___(const ATL::CSimpleArray__GUID_ATL__CSimpleArrayEqualHelper__GUID___ *);
        CSimpleArray__GUID_ATL__CSimpleArrayEqualHelper__GUID___();
        ~CSimpleArray__GUID_ATL__CSimpleArrayEqualHelper__GUID___();
        int GetSize();
        int Add(const _GUID *);
        int Remove(const _GUID *);
        int RemoveAt(int);
        void RemoveAll();
        _GUID * operator[](int);
        const _GUID * operator[](int) const;
        _GUID * GetData();
        int Find(const _GUID *);
        int SetAtIndex(int, const _GUID *);
        void InternalSetAtIndex(int, const _GUID *);
        _GUID * m_aT;  // 0x0
        int m_nSize;  // 0x4
        int m_nAllocSize;  // 0x8
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CSimpleArray__GUID_ATL__CSimpleArrayEqualHelper__GUID___) == 0xc, "ATL::CSimpleArray__GUID_ATL__CSimpleArrayEqualHelper__GUID___ size mismatch vs pre-release PDB");
}
