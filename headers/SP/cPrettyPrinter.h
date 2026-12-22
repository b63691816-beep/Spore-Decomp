#pragma once
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/vector_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x45327, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        class IStream;
    }
}

namespace SP {
    class cPrettyPrinter
    {
    public:
        enum __unnamed {
            BUFFER_SIZE = 254,
        };
        class Block
        {
        public:
            Block(SP::cPrettyPrinter *, int);
            ~Block();
        protected:
            SP::cPrettyPrinter * mPrinter;  // 0x0
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        cPrettyPrinter(const SP::cPrettyPrinter *);
        cPrettyPrinter(EA::IO::IStream *);
        ~cPrettyPrinter();
        void Putc(char);
        void Print(const char *);
        void Printf(const char *, ...);
        void BeginIndent(int);
        void EndIndent();
        void Flush();
    protected:
        void RawPutc(char);
        void PutIndent();
        eastl::vector_int_eastl__sp_vector_allocator_ mIndentStack;  // 0x0
        int mIndentLevel;  // 0x10
        bool8 mFirstChar;  // 0x14
        EA::IO::IStream * mStream;  // 0x18
        eastl::basic_string_char_eastl__allocator_ mBuffer;  // 0x1c
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPrettyPrinter) == 0x2c, "SP::cPrettyPrinter size mismatch vs pre-release PDB");
}
