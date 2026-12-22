#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/Internet/HTTPMethod.h"
namespace EA { namespace Internet { class HTTPServer; }}
namespace EA { namespace Internet { class HTTPServerJob; }}
namespace EA { namespace Internet { class URL; }}
namespace eastl { class vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_; }
#include "EA/Internet/IHTTPServerDataSource.h"
#include "EA/Thread/AtomicInt_int_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x312c8, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Internet {
        class HTTPDataSourceBase : public EA::Internet::IHTTPServerDataSource
        {
        public:
            HTTPDataSourceBase(const EA::Internet::HTTPDataSourceBase *);
            HTTPDataSourceBase();
            virtual int AddRef();
            virtual int Release();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int CanServeURL(EA::Internet::HTTPServer *, const EA::Internet::URL *, EA::Internet::HTTPMethod);
            virtual unsigned int GetCustomHeaderLines(EA::Internet::HTTPServer *, EA::Internet::HTTPServerJob *, const EA::Internet::URL *, eastl::vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_ *);
        protected:
            EA::Thread::AtomicInt_int_ mRefCount;  // 0x4
            bool8 mbCacheEnabled;  // 0x8
        public:
            virtual ~HTTPDataSourceBase();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(HTTPDataSourceBase) == 0xc, "EA::Internet::HTTPDataSourceBase size mismatch vs pre-release PDB");
    }
}
