#pragma once
#include "EA/IO/PositionType.h"
#include "EA/Internet/MIMEType.h"
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "EA/Internet/IHTTPPostBodyStream.h"
#include "EA/RefCountTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3e021, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Internet {
        class HTTPFormURLEncodedPostBodyStream : public EA::Internet::IHTTPPostBodyStream, public EA::RefCountTemplate_EA__Thread__AtomicInt_int___
        {
        public:
        enum __unnamed {
                kTypeStreamFormURLEncodedPostBody = 32546811,
            };
            HTTPFormURLEncodedPostBodyStream(const EA::Internet::HTTPFormURLEncodedPostBodyStream *);
            HTTPFormURLEncodedPostBodyStream();
            virtual int AddRef();
            virtual int Release();
            virtual unsigned int GetType();
            virtual int GetAccessFlags();
            virtual int GetState();
            virtual bool8 Close();
            virtual unsigned int GetSize();
            virtual long GetPosition(EA::IO::PositionType);
            virtual bool8 SetPosition(long, EA::IO::PositionType);
            virtual unsigned int GetAvailable();
            virtual unsigned int Read(void *, unsigned int);
            virtual bool8 SetSize(unsigned int);
            virtual bool8 Flush();
            virtual bool8 Write(const void *, unsigned int);
            virtual EA::Internet::MIMEType GetContentType();
            virtual bool8 GetContentTypeString(eastl::basic_string_char_eastl__allocator_ *);
            virtual bool8 Finalize();
            virtual bool8 AddFormData(const char *, const char *);
        protected:
            long mnPosition;  // 0xc
            int mnState;  // 0x10
            eastl::basic_string_char_eastl__allocator_ msData;  // 0x14
            bool8 mbFinal;  // 0x24
        public:
            virtual ~HTTPFormURLEncodedPostBodyStream();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(HTTPFormURLEncodedPostBodyStream) == 0x28, "EA::Internet::HTTPFormURLEncodedPostBodyStream size mismatch vs pre-release PDB");
    }
}
