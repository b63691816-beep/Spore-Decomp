#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2fd21, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CComBSTR
    {
    public:
        wchar_t * m_str;  // 0x0
        CComBSTR(int, const char *);
        CComBSTR(const char *);
        CComBSTR(const _GUID *);
        CComBSTR(const ATL::CComBSTR *);
        CComBSTR(const wchar_t *);
        CComBSTR(int, const wchar_t *);
        CComBSTR(int);
        CComBSTR();
        ATL::CComBSTR * operator=(const char *);
        ATL::CComBSTR * operator=(const wchar_t *);
        ~CComBSTR();
        unsigned int Length();
        unsigned int ByteLength();
        operator wchar_t *();
        wchar_t * * operator&();
        wchar_t * Copy();
        HRESULT CopyTo(tagVARIANT *);
        HRESULT CopyTo(wchar_t * *);
        void Attach(wchar_t *);
        wchar_t * Detach();
        void Empty();
        bool8 operator!();
        HRESULT Append(const char *);
        HRESULT Append(wchar_t);
        HRESULT Append(char);
        HRESULT Append(const wchar_t *, int);
        HRESULT Append(const wchar_t *);
        HRESULT Append(const ATL::CComBSTR *);
        HRESULT AppendBSTR(wchar_t *);
        HRESULT AppendBytes(const char *, int);
        HRESULT AssignBSTR(wchar_t *);
        HRESULT ToLower();
        HRESULT ToUpper();
        bool8 LoadStringA(unsigned int);
        bool8 LoadStringA(HINSTANCE__ *, unsigned int);
        ATL::CComBSTR * operator+=(const wchar_t *);
        ATL::CComBSTR * operator+=(const ATL::CComBSTR *);
        bool8 operator<(const char *);
        bool8 operator<(wchar_t *);
        bool8 operator<(const wchar_t *);
        bool8 operator<(const ATL::CComBSTR *);
        bool8 operator>(const char *);
        bool8 operator>(wchar_t *);
        bool8 operator>(const wchar_t *);
        bool8 operator>(const ATL::CComBSTR *);
        bool8 operator!=(const char *);
        bool8 operator!=(wchar_t *);
        bool8 operator!=(int);
        bool8 operator!=(const wchar_t *);
        bool8 operator!=(const ATL::CComBSTR *);
        bool8 operator==(const char *);
        bool8 operator==(int);
        bool8 operator==(wchar_t *);
        bool8 operator==(const wchar_t *);
        bool8 operator==(const ATL::CComBSTR *);
        HRESULT WriteToStream(IStream *);
        HRESULT ReadFromStream(IStream *);
        static bool8 LoadStringResource(unsigned int, wchar_t * *);
        static bool8 LoadStringResource(HINSTANCE__ *, unsigned int, wchar_t * *);
        HRESULT BSTRToArray(tagSAFEARRAY * *);
        HRESULT ArrayToBSTR(const tagSAFEARRAY *);
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CComBSTR) == 0x4, "ATL::CComBSTR size mismatch vs pre-release PDB");
}
