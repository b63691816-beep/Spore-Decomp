#pragma once
#include "SP/eTypeDef.h"
namespace EA { namespace IO { class IStream; }}
namespace EA { namespace ResourceMan { class Record; }}
namespace EA { namespace ResourceMan { class Resource; }}
#include "EA/ResourceMan/FactoryBinary.h"
// Generated from App1.pdb TPI stream - type_index=0x19dcb, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCellAssetFactory : public EA::ResourceMan::FactoryBinary
    {
    public:
        virtual unsigned int GetSupportedTypes(unsigned int *, unsigned int);
        void sKeyFixup(void *, void *, SP::eTypeDef);
        void sPointerFixup(void *, void *, SP::eTypeDef);
        void sPointerSerialize(EA::IO::IStream *, void *, SP::eTypeDef);
        virtual bool8 CreateResource(EA::ResourceMan::Record *, EA::ResourceMan::Resource * *, void *, unsigned int);
        virtual bool8 ReadResource(EA::ResourceMan::Record *, EA::ResourceMan::Resource *, void *, unsigned int);
        virtual bool8 WriteResource(EA::ResourceMan::Resource *, EA::ResourceMan::Record *, void *, unsigned int);
        cCellAssetFactory(const SP::cCellAssetFactory *);
        cCellAssetFactory();
        virtual ~cCellAssetFactory();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCellAssetFactory) == 0x8, "SP::cCellAssetFactory size mismatch vs pre-release PDB");
}
