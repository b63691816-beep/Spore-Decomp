#pragma once
namespace EA { namespace ResourceMan { class Record; }}
namespace EA { namespace ResourceMan { class Resource; }}
#include "EA/ResourceMan/Factory.h"
// Generated from App1.pdb TPI stream - type_index=0x40a13, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        class IStream;
    }
}

namespace SP {
    class cStringTableResourceFactory : public EA::ResourceMan::Factory
    {
    public:
        static const unsigned int kTypeId;  // static const/member (value not captured)
        cStringTableResourceFactory(const SP::cStringTableResourceFactory *);
        cStringTableResourceFactory();
        virtual ~cStringTableResourceFactory();
        virtual bool8 Init();
        virtual bool8 Shutdown();
        virtual unsigned int GetFactoryType();
        virtual bool8 CreateResource(EA::ResourceMan::Record *, EA::ResourceMan::Resource * *, void *, unsigned int);
        virtual bool8 ReadResource(EA::ResourceMan::Record *, EA::ResourceMan::Resource *, void *, unsigned int);
        virtual bool8 WriteResource(EA::ResourceMan::Resource *, EA::ResourceMan::Record *, void *, unsigned int);
        virtual unsigned int GetSupportedTypes(unsigned int *, unsigned int);
        virtual bool8 CanConvert(unsigned int, unsigned int);
        bool8 init_reader(char *, EA::ResourceMan::Record *);
        char read_char();
        static const unsigned int k_read_buffer_size;  // static const/member (value not captured)
        unsigned int m_bytes_to_read;  // 0x8
        unsigned int m_pos;  // 0xc
        unsigned int m_bytes_read;  // 0x10
        char * mp_read_buffer;  // 0x14
        EA::IO::IStream * mp_read_stream;  // 0x18
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cStringTableResourceFactory) == 0x1c, "SP::cStringTableResourceFactory size mismatch vs pre-release PDB");
}
