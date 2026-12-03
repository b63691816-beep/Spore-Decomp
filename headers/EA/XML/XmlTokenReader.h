#pragma once
#include "EA/XML/TokenIOContext.h"
namespace EA { namespace Allocator { class ICoreAllocator; }}
namespace EA { namespace IO { class IStream; }}
#include "EA/XML/XmlReader.h"
// Generated from App1.pdb TPI stream - type_index=0x5379b, size=0xa4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XML {
        class TokenIOContext;
    }
}

namespace EA {
    namespace XML {
        class XmlTokenReader : public EA::XML::XmlReader
        {
        public:
            XmlTokenReader(const EA::XML::XmlTokenReader *);
            XmlTokenReader(EA::Allocator::ICoreAllocator *);
            virtual bool8 Init();
            virtual bool8 Init(const void *, unsigned int, const wchar_t *);
            virtual bool8 Init(EA::IO::IStream *, const wchar_t *);
            virtual ~XmlTokenReader();
            virtual bool8 Read();
            virtual bool8 Eof();
        private:
            EA::XML::TokenIOContext mContext;  // 0x6c
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(XmlTokenReader) == 0xa4, "EA::XML::XmlTokenReader size mismatch vs pre-release PDB");
    }
}
