#pragma once
namespace EA { namespace ResourceMan { class IAsyncRequest; }}
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace ResourceMan { class Record; }}
namespace EA { namespace ResourceMan { class Resource; }}
#include "EA/ResourceMan/Factory.h"
// Generated from App1.pdb TPI stream - type_index=0x2f09b, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Havok {
        class cHavokResourceFactory : public EA::ResourceMan::Factory
        {
        public:
        enum __unnamed {
                kFactoryType = 87219061,
            };
            cHavokResourceFactory(const SP::Havok::cHavokResourceFactory *);
            cHavokResourceFactory();
            virtual ~cHavokResourceFactory();
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual unsigned int GetFactoryType();
            virtual bool8 CreateResource(EA::ResourceMan::Record *, EA::ResourceMan::Resource * *, void *, unsigned int);
            virtual bool8 CreateResourceAsync(EA::ResourceMan::IAsyncRequest * *, short, EA::ResourceMan::Record *, void *, unsigned int, const EA::ResourceMan::Key *);
            virtual bool8 ReadResource(EA::ResourceMan::Record *, EA::ResourceMan::Resource *, void *, unsigned int);
            virtual bool8 WriteResource(EA::ResourceMan::Resource *, EA::ResourceMan::Record *, void *, unsigned int);
            virtual unsigned int GetSupportedTypes(unsigned int *, unsigned int);
            virtual bool8 CanConvert(unsigned int, unsigned int);
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cHavokResourceFactory) == 0x8, "SP::Havok::cHavokResourceFactory size mismatch vs pre-release PDB");
    }
}
