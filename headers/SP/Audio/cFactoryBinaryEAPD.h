#pragma once
namespace EA { namespace ResourceMan { class Record; }}
namespace EA { namespace ResourceMan { class Resource; }}
#include "EA/ResourceMan/FactoryBinary.h"
// Generated from App1.pdb TPI stream - type_index=0x5b4ec, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cFactoryBinaryEAPD : public EA::ResourceMan::FactoryBinary
        {
        public:
        enum __unnamed {
                kFactoryTypeBinaryEAPD = 36774253,
            };
            virtual unsigned int GetFactoryType();
            virtual bool8 CreateResource(EA::ResourceMan::Record *, EA::ResourceMan::Resource * *, void *, unsigned int);
            virtual bool8 ReadResource(EA::ResourceMan::Record *, EA::ResourceMan::Resource *, void *, unsigned int);
            virtual unsigned int GetSupportedTypes(unsigned int *, unsigned int);
            cFactoryBinaryEAPD(const SP::Audio::cFactoryBinaryEAPD *);
            cFactoryBinaryEAPD();
            virtual ~cFactoryBinaryEAPD();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cFactoryBinaryEAPD) == 0x8, "SP::Audio::cFactoryBinaryEAPD size mismatch vs pre-release PDB");
    }
}
