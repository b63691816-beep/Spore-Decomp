#pragma once
namespace ATL { class CComBSTR; }
// Generated from App1.pdb TPI stream - type_index=0x2fd89, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CComVariant : public tagVARIANT
    {
    public:
        CComVariant(const tagSAFEARRAY *);
        CComVariant(const ATL::CComBSTR *);
        CComVariant(unsigned int, unsigned short);
        CComVariant(unsigned long);
        CComVariant(unsigned short);
        CComVariant(char);
        CComVariant(IUnknown *);
        CComVariant(IDispatch *);
        CComVariant(tagCY);
        CComVariant(double, unsigned short);
        CComVariant(float);
        CComVariant(long, unsigned short);
        CComVariant(short);
        CComVariant(unsigned char);
        CComVariant(int, unsigned short);
        // NOTE: original PDB dump also had a separate CComVariant(bool8)
        // overload here (VARIANT_BOOL vs BYTE in the real ATL source) -
        // removed as a duplicate since this tree's compat.h aliases bool8
        // directly to unsigned char, making it identical to the
        // CComVariant(unsigned char) overload above.
        CComVariant(const char *);
        CComVariant(const wchar_t *);
        CComVariant(const ATL::CComVariant *);
        CComVariant(const tagVARIANT *);
        CComVariant();
        ~CComVariant();
        ATL::CComVariant * operator=(const tagSAFEARRAY *);
        ATL::CComVariant * operator=(double *);
        ATL::CComVariant * operator=(float *);
        ATL::CComVariant * operator=(unsigned long *);
        ATL::CComVariant * operator=(long *);
        ATL::CComVariant * operator=(unsigned int *);
        ATL::CComVariant * operator=(int *);
        ATL::CComVariant * operator=(unsigned short *);
        ATL::CComVariant * operator=(short *);
        ATL::CComVariant * operator=(unsigned char *);
        ATL::CComVariant * operator=(unsigned int);
        ATL::CComVariant * operator=(unsigned long);
        ATL::CComVariant * operator=(unsigned short);
        ATL::CComVariant * operator=(char);
        ATL::CComVariant * operator=(IUnknown *);
        ATL::CComVariant * operator=(IDispatch *);
        ATL::CComVariant * operator=(tagCY);
        ATL::CComVariant * operator=(double);
        ATL::CComVariant * operator=(float);
        ATL::CComVariant * operator=(long);
        ATL::CComVariant * operator=(short);
        ATL::CComVariant * operator=(unsigned char);
        ATL::CComVariant * operator=(int);
        // NOTE: original PDB dump also had a separate operator=(bool8)
        // overload here (VARIANT_BOOL vs BYTE in the real ATL source) -
        // removed as a duplicate since this tree's compat.h aliases bool8
        // directly to unsigned char, making it identical to the
        // operator=(unsigned char) overload above.
        ATL::CComVariant * operator=(const char *);
        ATL::CComVariant * operator=(const wchar_t *);
        ATL::CComVariant * operator=(const ATL::CComBSTR *);
        ATL::CComVariant * operator=(const tagVARIANT *);
        bool8 operator==(const tagVARIANT *);
        bool8 operator!=(const tagVARIANT *);
        bool8 operator<(const tagVARIANT *);
        bool8 operator>(const tagVARIANT *);
        HRESULT Clear();
        HRESULT Copy(const tagVARIANT *);
        HRESULT CopyTo(wchar_t * *);
        HRESULT Attach(tagVARIANT *);
        HRESULT Detach(tagVARIANT *);
        HRESULT ChangeType(unsigned short, const tagVARIANT *);
        HRESULT WriteToStream(IStream *);
        HRESULT ReadFromStream(IStream *);
        unsigned long GetSize();
        HRESULT InternalClear();
        void InternalCopy(const tagVARIANT *);
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CComVariant) == 0x10, "ATL::CComVariant size mismatch vs pre-release PDB");
}
