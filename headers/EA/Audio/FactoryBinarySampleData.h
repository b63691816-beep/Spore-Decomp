#pragma once
namespace EA { namespace ResourceMan { class Record; }}
namespace EA { namespace ResourceMan { class Resource; }}
#include "EA/ResourceMan/FactoryBinary.h"
// Generated from App1.pdb TPI stream - type_index=0x5a552, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class FactoryBinarySampleData : public EA::ResourceMan::FactoryBinary
        {
        public:
        enum __unnamed {
                kFactoryTypeBinarySampleData = 41968710,
            };
            virtual unsigned int GetFactoryType();
            virtual bool8 CreateResource(EA::ResourceMan::Record *, EA::ResourceMan::Resource * *, void *, unsigned int);
            virtual unsigned int GetSupportedTypes(unsigned int *, unsigned int);
            FactoryBinarySampleData(const EA::Audio::FactoryBinarySampleData *);
            FactoryBinarySampleData();
            virtual ~FactoryBinarySampleData();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(FactoryBinarySampleData) == 0x8, "EA::Audio::FactoryBinarySampleData size mismatch vs pre-release PDB");
    }
}
