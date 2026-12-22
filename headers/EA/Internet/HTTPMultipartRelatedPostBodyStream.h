#pragma once
#include "EA/IO/PositionType.h"
#include "EA/Internet/MIMEType.h"
namespace EA { namespace IO { class IStream; }}
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "EA/Internet/IHTTPPostBodyStream.h"
#include "EA/AutoRefCount_EA__IO__IStream_.h"
#include "EA/AutoRefCount_EA__IO__MemoryStream_.h"
#include "EA/RefCountTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
#include "eastl/ListIterator_EA__AutoRefCount_EA__IO__IStream__EA__AutoRefCount_EA__IO__IStream____EA__Aut_5988946b.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/list_EA__AutoRefCount_EA__IO__IStream__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3e052, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Internet {
        class HTTPMultipartRelatedPostBodyStream : public EA::Internet::IHTTPPostBodyStream, public EA::RefCountTemplate_EA__Thread__AtomicInt_int___
        {
        public:
        enum eFormDataType {
                kText = 0,
                kStream = 1,
            };
        enum __unnamed {
                kTypeStreamMultipartRelatedPostBody = 90093454,
            };
            HTTPMultipartRelatedPostBodyStream(const EA::Internet::HTTPMultipartRelatedPostBodyStream *);
            HTTPMultipartRelatedPostBodyStream();
            virtual ~HTTPMultipartRelatedPostBodyStream();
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
            virtual bool8 SetBoundary(const char *);
            virtual const char * GetBoundary();
            virtual bool8 AddFormData(const char *, EA::IO::IStream *, const char *, const char *, const char *);
            virtual bool8 AddFormData(const char *, const char *);
            virtual bool8 AddFormDataXML(const char *);
            virtual bool8 AddFormDataVideo(const char *, const char *, EA::IO::IStream *);
        protected:
            virtual bool8 WriteToStream(const char *, EA::IO::IStream *);
            virtual bool8 WriteEndBoundary();
            virtual bool8 CreateChildStream();
            eastl::list_EA__AutoRefCount_EA__IO__IStream__eastl__allocator_ mFormDataList;  // 0xc
            eastl::basic_string_char_eastl__allocator_ msBoundary;  // 0x18
            eastl::ListIterator_EA__AutoRefCount_EA__IO__IStream__EA__AutoRefCount_EA__IO__IStream____EA__AutoRefCount_EA__IO__IStream____ mReadItr;  // 0x28
            long mnPosition;  // 0x2c
            unsigned int mnSize;  // 0x30
            int mnState;  // 0x34
            bool8 mbFinal;  // 0x38
            EA::Internet::HTTPMultipartRelatedPostBodyStream::eFormDataType mLastDataType;  // 0x3c
            unsigned int mnTextStart;  // 0x40
            EA::AutoRefCount_EA__IO__MemoryStream_ mpMemStream;  // 0x44
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(HTTPMultipartRelatedPostBodyStream) == 0x48, "EA::Internet::HTTPMultipartRelatedPostBodyStream size mismatch vs pre-release PDB");
    }
}
