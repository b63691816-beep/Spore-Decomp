#pragma once
#include "EA/Allocator/FixedStackBufferAllocator_15000_.h"
// Generated from App1.pdb TPI stream - type_index=0x38350, size=0x42b8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEditorResource;
}
class XML_ParserStruct;

namespace SP {
    class cEditorModelParser
    {
    public:
        enum __unnamed {
            kMaxBlocks = 256,
            kMaxElementData = 1023,
        };
        void Init(SP::cEditorResource *);
        void * GetInternalBuffer(unsigned int);
        bool8 ParseBuffer(const void *, unsigned int, bool8);
        bool8 Validate();
        void Shutdown();
        int GetError();
        static void StartElement(void *, const wchar_t *, const wchar_t * *);
        static void EndElement(void *, const wchar_t *);
        static void AppendElementData(void *, const wchar_t *, int);
        bool8 ParseUint(unsigned int *);
        bool8 ParseFloat(float *);
        void AddBlock(int);
    private:
        EA::Allocator::FixedStackBufferAllocator_15000_ mMemoryPool;  // 0x0
        XML_ParserStruct * mXMLParser;  // 0x3a9c
    public:
        SP::cEditorResource * mResource;  // 0x3aa0
        int mCurrentBlockIdx;  // 0x3aa4
        int mNextBlockIdx;  // 0x3aa8
        unsigned int mWeightChannel;  // 0x3aac
        wchar_t mData[1024];  // 0x3ab0  (was [2048] in PDB dump: dim was bytes, sizeof(wchar_t)=2)
        unsigned int mDataLength;  // 0x42b0
        unsigned int mParseOffset;  // 0x42b4
        cEditorModelParser(const SP::cEditorModelParser *);
        cEditorModelParser();
        ~cEditorModelParser();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEditorModelParser) == 0x42b8, "SP::cEditorModelParser size mismatch vs pre-release PDB");
}
