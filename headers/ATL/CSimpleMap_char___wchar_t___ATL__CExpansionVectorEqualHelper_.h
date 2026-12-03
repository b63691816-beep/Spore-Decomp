#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2ff93, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CSimpleMap_char___wchar_t___ATL__CExpansionVectorEqualHelper_
    {
    public:
        class Wrapper_wchar_t___
        {
        public:
            Wrapper_wchar_t___(wchar_t * *);
            static void * operator new(size_t, wchar_t * *);
            static void operator delete(void *, wchar_t * *);
            wchar_t * t;  // 0x0
        };
        class Wrapper_char___
        {
        public:
            Wrapper_char___(char * *);
            static void * operator new(size_t, char * *);
            static void operator delete(void *, char * *);
            char * t;  // 0x0
        };
        char * * m_aKey;  // 0x0
        wchar_t * * m_aVal;  // 0x4
        int m_nSize;  // 0x8
        CSimpleMap_char___wchar_t___ATL__CExpansionVectorEqualHelper_();
        ~CSimpleMap_char___wchar_t___ATL__CExpansionVectorEqualHelper_();
        int GetSize();
        int Add(char * *, wchar_t * *);
        int Remove(char * *);
        int RemoveAt(int);
        void RemoveAll();
        int SetAt(char * *, wchar_t * *);
        wchar_t * Lookup(char * *);
        char * ReverseLookup(wchar_t * *);
        char * * GetKeyAt(int);
        wchar_t * * GetValueAt(int);
        int FindKey(char * *);
        int FindVal(wchar_t * *);
        int SetAtIndex(int, char * *, wchar_t * *);
        void InternalSetAtIndex(int, char * *, wchar_t * *);
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CSimpleMap_char___wchar_t___ATL__CExpansionVectorEqualHelper_) == 0xc, "ATL::CSimpleMap_char___wchar_t___ATL__CExpansionVectorEqualHelper_ size mismatch vs pre-release PDB");
}
