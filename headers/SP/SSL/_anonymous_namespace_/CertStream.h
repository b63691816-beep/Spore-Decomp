#pragma once
#include "SP/SSL/_anonymous_namespace_/cRandomMaxSequence.h"
#include "EA/IO/PositionType.h"
#include "EA/IO/IStream.h"
// Generated from App1.pdb TPI stream - type_index=0x4b8ef, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace SSL {
        namespace {
            class cRandomMaxSequence;
        }
    }
}

namespace SP {
    namespace SSL {
        namespace {
            class CertStream : public EA::IO::IStream
            {
            public:
        enum __unnamed {
                    kClassID = 97161327,
                };
                CertStream(const CertStream *);
                CertStream(const char *, unsigned int);
                CertStream();
                virtual ~CertStream();
                virtual int AddRef();
                virtual int Release();
                virtual unsigned int GetType();
                virtual int GetAccessFlags();
                virtual int GetState();
                virtual unsigned int GetSize();
                virtual unsigned int GetAvailable();
                virtual bool8 SetSize(unsigned int);
                virtual long GetPosition(EA::IO::PositionType);
                virtual bool8 SetPosition(long, EA::IO::PositionType);
                virtual unsigned int Read(void *, unsigned int);
                virtual bool8 Close();
                virtual bool8 Flush();
                virtual bool8 Write(const void *, unsigned int);
                void SetBuffer(const char *, unsigned int);
                bool8 Open(const char *);
            private:
                const char * mpBuffer;  // 0x4
                unsigned int mnBufSize;  // 0x8
                unsigned int mnPosition;  // 0xc
                SP::SSL::cRandomMaxSequence mMaxSequence;  // 0x10
            public:
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(CertStream) == 0x1c, "SP::SSL::CertStream size mismatch vs pre-release PDB");
        }
    }
}
