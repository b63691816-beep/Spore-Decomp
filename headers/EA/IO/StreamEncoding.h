#pragma once
#include "EA/IO/PositionType.h"
#include "EA/Text/Encoding.h"
#include "EA/IO/IStream.h"
// Generated from App1.pdb TPI stream - type_index=0x54efc, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        class IStream;
    }
}
namespace EA {
    namespace Text {
        enum Encoding;
    }
}

namespace EA {
    namespace IO {
        class StreamEncoding : public EA::IO::IStream
        {
        public:
            static const unsigned int kTypeStreamEncoding;  // static const/member (value not captured)
            StreamEncoding(const EA::IO::StreamEncoding *);
            StreamEncoding(EA::Text::Encoding, EA::Text::Encoding, EA::IO::IStream *);
            virtual ~StreamEncoding();
            EA::IO::IStream * GetStream();
            bool8 SetStream(EA::IO::IStream *);
            void GetEncoding(EA::Text::Encoding *, EA::Text::Encoding *);
            void SetEncoding(EA::Text::Encoding, EA::Text::Encoding);
            virtual int AddRef();
            virtual int Release();
            virtual unsigned int GetType();
            virtual int GetAccessFlags();
            virtual int GetState();
            virtual bool8 Close();
            virtual unsigned int GetSize();
            virtual bool8 SetSize(unsigned int);
            virtual long GetPosition(EA::IO::PositionType);
            virtual bool8 SetPosition(long, EA::IO::PositionType);
            virtual unsigned int GetAvailable();
            virtual unsigned int Read(void *, unsigned int);
            virtual bool8 Flush();
            virtual bool8 Write(const void *, unsigned int);
        protected:
            EA::IO::IStream * mpStream;  // 0x4
            int mnRefCount;  // 0x8
            EA::Text::Encoding mInnerEncoding;  // 0xc
            EA::Text::Encoding mOuterEncoding;  // 0x10
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(StreamEncoding) == 0x14, "EA::IO::StreamEncoding size mismatch vs pre-release PDB");
    }
}
