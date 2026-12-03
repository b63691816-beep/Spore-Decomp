#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2ff6d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class HKEY__;

namespace ATL {
    class CRegKey
    {
    public:
        CRegKey(HKEY__ *);
        CRegKey(ATL::CRegKey *);
        CRegKey();
        ~CRegKey();
        operator HKEY__ *();
        HKEY__ * m_hKey;  // 0x0
        long SetValue(HKEY__ *, const char *, const char *, const char *);
        long SetValue(const char *, unsigned long, const void *, unsigned long);
        long SetValue(const char *, const char *, bool8, int);
        long SetValue(unsigned long, const char *);
        long SetGUIDValue(const char *, const _GUID *);
        long SetBinaryValue(const char *, const void *, unsigned long);
        long SetDWORDValue(const char *, unsigned long);
        long SetQWORDValue(const char *, uint64);
        long SetStringValue(const char *, const char *, unsigned long);
        long SetMultiStringValue(const char *, const char *);
        long QueryValue(const char *, unsigned long *, void *, unsigned long *);
        long QueryValue(char *, const char *, unsigned long *);
        long QueryValue(unsigned long *, const char *);
        long QueryGUIDValue(const char *, _GUID *);
        long QueryBinaryValue(const char *, void *, unsigned long *);
        long QueryDWORDValue(const char *, unsigned long *);
        long QueryQWORDValue(const char *, uint64 *);
        long QueryStringValue(const char *, char *, unsigned long *);
        long QueryMultiStringValue(const char *, char *, unsigned long *);
        long GetKeySecurity(unsigned long, void *, unsigned long *);
        long SetKeySecurity(unsigned long, void *);
        long SetKeyValue(const char *, const char *, const char *);
        long Create(HKEY__ *, const char *, char *, unsigned long, unsigned long, _SECURITY_ATTRIBUTES *, unsigned long *);
        long Open(HKEY__ *, const char *, unsigned long);
        long Close();
        long Flush();
        HKEY__ * Detach();
        void Attach(HKEY__ *);
        long EnumKey(unsigned long, char *, unsigned long *, _FILETIME *);
        long NotifyChangeKeyValue(int, unsigned long, void *, int);
        long DeleteSubKey(const char *);
        long RecurseDeleteKey(const char *);
        long DeleteValue(const char *);
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CRegKey) == 0x4, "ATL::CRegKey size mismatch vs pre-release PDB");
}
