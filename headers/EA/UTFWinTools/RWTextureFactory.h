#pragma once
namespace EA { namespace ResourceMan { class Record; }}
namespace EA { namespace ResourceMan { class Resource; }}
#include "EA/ResourceMan/Factory.h"
// Generated from App1.pdb TPI stream - type_index=0x1d42, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinTools {
        class RWTextureFactory : public EA::ResourceMan::Factory
        {
        public:
            RWTextureFactory(const EA::UTFWinTools::RWTextureFactory *);
            RWTextureFactory();
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual unsigned int GetFactoryType();
            virtual bool8 CreateResource(EA::ResourceMan::Record *, EA::ResourceMan::Resource * *, void *, unsigned int);
            virtual bool8 ReadResource(EA::ResourceMan::Record *, EA::ResourceMan::Resource *, void *, unsigned int);
            virtual bool8 WriteResource(EA::ResourceMan::Resource *, EA::ResourceMan::Record *, void *, unsigned int);
            virtual unsigned int GetSupportedTypes(unsigned int *, unsigned int);
            virtual bool8 CanConvert(unsigned int, unsigned int);
            virtual void SetForcePow2Textures(bool8);
            virtual bool8 GetForcePow2Textures();
        protected:
            bool8 mForcePow2Textures;  // 0x8
        public:
            virtual ~RWTextureFactory();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(RWTextureFactory) == 0xc, "EA::UTFWinTools::RWTextureFactory size mismatch vs pre-release PDB");
    }
}
