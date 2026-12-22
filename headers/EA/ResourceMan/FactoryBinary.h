#pragma once
namespace EA { namespace ResourceMan { class Record; }}
namespace EA { namespace ResourceMan { class Resource; }}
#include "EA/ResourceMan/Factory.h"
// Generated from App1.pdb TPI stream - type_index=0xaa4d, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class FactoryBinary : public EA::ResourceMan::Factory
        {
        public:
        enum __unnamed {
                kFactoryTypeBinary = 611993211,
            };
        class Context
            {
            public:
                bool8 mbRecordIsVersioned;  // 0x0
                Context(bool8);
                void __dflt_ctor_closure();
            };
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual unsigned int GetFactoryType();
            virtual bool8 CreateResource(EA::ResourceMan::Record *, EA::ResourceMan::Resource * *, void *, unsigned int);
            virtual bool8 ReadResource(EA::ResourceMan::Record *, EA::ResourceMan::Resource *, void *, unsigned int);
            virtual bool8 WriteResource(EA::ResourceMan::Resource *, EA::ResourceMan::Record *, void *, unsigned int);
            virtual unsigned int GetSupportedTypes(unsigned int *, unsigned int);
            FactoryBinary(const EA::ResourceMan::FactoryBinary *);
            FactoryBinary();
            virtual ~FactoryBinary();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(FactoryBinary) == 0x8, "EA::ResourceMan::FactoryBinary size mismatch vs pre-release PDB");
    }
}
