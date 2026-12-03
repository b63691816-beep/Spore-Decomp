#pragma once
#include "EA/IO/PositionType.h"
#include "EA/IO/IStream.h"
// Generated from App1.pdb TPI stream - type_index=0x4d407, size=0x118
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class _iobuf;

namespace EA {
    namespace IO {
        class StdioStream : public EA::IO::IStream
        {
        public:
        enum __unnamed {
                kTypeStdioStream = 50843334,
            };
            StdioStream(const EA::IO::StdioStream *);
            StdioStream(const wchar_t *);
            StdioStream(const char *);
            virtual ~StdioStream();
            virtual int AddRef();
            virtual int Release();
            virtual void SetPath(const wchar_t *);
            virtual void SetPath(const char *);
            virtual unsigned int GetPath(wchar_t *, unsigned int);
            virtual unsigned int GetPath(char *, unsigned int);
            virtual bool8 SetFILE(_iobuf *, int, int);
            virtual bool8 Open(int, int);
            virtual bool8 Close();
            virtual unsigned int GetType();
            virtual int GetAccessFlags();
            virtual int GetState();
            virtual unsigned int GetSize();
            virtual bool8 SetSize(unsigned int);
            virtual long GetPosition(EA::IO::PositionType);
            virtual bool8 SetPosition(long, EA::IO::PositionType);
            virtual unsigned int GetAvailable();
            virtual unsigned int Read(void *, unsigned int);
            virtual bool8 Write(const void *, unsigned int);
            virtual bool8 Flush();
        protected:
            _iobuf * mpFile;  // 0x4
            char mPath8[260];  // 0x8
            int mnRefCount;  // 0x10c
            int mnAccessFlags;  // 0x110
            int mnCD;  // 0x114
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(StdioStream) == 0x118, "EA::IO::StdioStream size mismatch vs pre-release PDB");
    }
}
