#pragma once
namespace EA { namespace ResourceMan { class Record; }}
namespace EA { namespace ResourceMan { class Resource; }}
#include "EA/ResourceMan/Factory.h"
// Generated from App1.pdb TPI stream - type_index=0x3a526, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Pollen {
        class cAssetDirectory;
    }
}

namespace SP {
    namespace Pollen {
        class cAssetMetadataResourceFactory : public EA::ResourceMan::Factory
        {
        public:
            static const unsigned int kType;  // static const/member (value not captured)
            static const unsigned int kVersion;  // static const/member (value not captured)
            static const unsigned int kVersionWithTextAuthor;  // static const/member (value not captured)
            static const unsigned int kVersionWithLocalizedStrings;  // static const/member (value not captured)
            static const unsigned int kVersionWithNumericAuthor;  // static const/member (value not captured)
            static const unsigned int kVersionWithParent;  // static const/member (value not captured)
            static const unsigned int kVersionWith64Bits;  // static const/member (value not captured)
            SP::Pollen::cAssetDirectory * mpAssetDir;  // 0x8
            cAssetMetadataResourceFactory(const SP::Pollen::cAssetMetadataResourceFactory *);
            cAssetMetadataResourceFactory();
            cAssetMetadataResourceFactory(SP::Pollen::cAssetDirectory *);
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual unsigned int GetFactoryType();
            virtual unsigned int GetSupportedTypes(unsigned int *, unsigned int);
            virtual bool8 CreateResource(EA::ResourceMan::Record *, EA::ResourceMan::Resource * *, void *, unsigned int);
            virtual bool8 ReadResource(EA::ResourceMan::Record *, EA::ResourceMan::Resource *, void *, unsigned int);
            virtual bool8 WriteResource(EA::ResourceMan::Resource *, EA::ResourceMan::Record *, void *, unsigned int);
            virtual ~cAssetMetadataResourceFactory();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cAssetMetadataResourceFactory) == 0xc, "SP::Pollen::cAssetMetadataResourceFactory size mismatch vs pre-release PDB");
    }
}
