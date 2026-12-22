#pragma once
#include "EA/IO/PositionType.h"
#include "EA/IO/IStream.h"
// Generated from App1.pdb TPI stream - type_index=0x17b2, size=0x228
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        class FileStream : public EA::IO::IStream
        {
        public:
        enum __unnamed {
                kTypeFileStream = 879895296,
            };
        enum UsageHints {
                kUsageHintNone = 0,
                kUsageHintSequential = 1,
                kUsageHintRandom = 2,
            };
        enum Share {
                kShareNone = 0,
                kShareRead = 1,
                kShareWrite = 2,
                kShareDelete = 4,
            };
            FileStream(const EA::IO::FileStream *);
            FileStream(const wchar_t *);
            FileStream(const char *);
            virtual ~FileStream();
            virtual int AddRef();
            virtual int Release();
            virtual void SetPath(const wchar_t *);
            virtual void SetPath(const char *);
            virtual unsigned int GetPath(wchar_t *, unsigned int);
            virtual unsigned int GetPath(char *, unsigned int);
            virtual bool8 Open(int, int, int, int);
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
            void * mhFile;  // 0x4
            wchar_t mpPath16[260];  // 0x8  (was [520] in PDB dump: dim was bytes, sizeof(wchar_t)=2)
            int mnRefCount;  // 0x210
            int mnAccessFlags;  // 0x214
            int mnCD;  // 0x218
            int mnSharing;  // 0x21c
            int mnUsageHints;  // 0x220
            int mnLastError;  // 0x224
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(FileStream) == 0x228, "EA::IO::FileStream size mismatch vs pre-release PDB");
    }
}
