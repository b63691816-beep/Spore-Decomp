#pragma once
namespace ATL { class CRegKey; }
// Generated from App1.pdb TPI stream - type_index=0x2ffb1, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CRegObject;
}

namespace ATL {
    class CRegParser
    {
    public:
        class CParseBuffer
        {
        public:
            int nPos;  // 0x0
            int nSize;  // 0x4
            char * p;  // 0x8
            CParseBuffer(int);
            ~CParseBuffer();
            int Append(const char *, int);
            int AddChar(const char *);
            int AddString(const wchar_t *);
            char * Detach();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        CRegParser(ATL::CRegObject *);
        HRESULT PreProcessBuffer(char *, char * *);
        HRESULT RegisterBuffer(char *, int);
    protected:
        void SkipWhiteSpace();
        HRESULT NextToken(char *);
        HRESULT AddValue(ATL::CRegKey *, const char *, char *);
        int CanForceRemoveKey(const char *);
        int HasSubKeys(HKEY__ *);
        int HasValues(HKEY__ *);
        HRESULT RegisterSubkeys(char *, HKEY__ *, int, int);
        int IsSpace(char);
        char * m_pchCur;  // 0x0
        ATL::CRegObject * m_pRegObj;  // 0x4
        HRESULT GenerateError(unsigned int);
        HRESULT HandleReplacements(char * *);
        HRESULT SkipAssignment(char *);
        int EndOfVar();
        static char * StrChrA(char *, char);
        static HKEY__ * HKeyFromString(char *);
        static unsigned char ChToByte(const char);
        static int VTFromRegType(const char *, unsigned short *);
        static const char * rgszNeverDelete[0];  // static const/member (value not captured)
        static const int cbNeverDelete;  // static const/member (value not captured)
        static const int MAX_VALUE;  // static const/member (value not captured)
        static const int MAX_TYPE;  // static const/member (value not captured)
    };

    static_assert(sizeof(CRegParser) == 0x8, "ATL::CRegParser size mismatch vs pre-release PDB");
}
