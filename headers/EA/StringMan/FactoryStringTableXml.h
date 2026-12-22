#pragma once
namespace EA { namespace ResourceMan { class Record; }}
namespace EA { namespace ResourceMan { class Resource; }}
namespace EA { namespace XML { class XmlTextReader; }}
#include "EA/ResourceMan/Factory.h"
// Generated from App1.pdb TPI stream - type_index=0x4ebb8, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace StringMan {
        class FactoryStringTableXml : public EA::ResourceMan::Factory
        {
        public:
        enum EResultCode {
                kErrorBase = 16384,
                kErrorUnsupportedDocType = 16385,
                kErrorUnrecognizedElement = 16386,
                kErrorDuplicateIndex = 16387,
            };
            FactoryStringTableXml(const EA::StringMan::FactoryStringTableXml *);
            FactoryStringTableXml();
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual unsigned int GetFactoryType();
            virtual bool8 CreateResource(EA::ResourceMan::Record *, EA::ResourceMan::Resource * *, void *, unsigned int);
            virtual bool8 ReadResource(EA::ResourceMan::Record *, EA::ResourceMan::Resource *, void *, unsigned int);
            virtual bool8 WriteResource(EA::ResourceMan::Resource *, EA::ResourceMan::Record *, void *, unsigned int);
            virtual unsigned int GetSupportedTypes(unsigned int *, unsigned int);
            void SetErrorCallback(void (__near_c *)(unsigned int, unsigned int, unsigned int, void *), void *);
        protected:
            void ReportError(EA::XML::XmlTextReader *, unsigned int);
            void (__near_c *mErrorCallback)(unsigned int, unsigned int, unsigned int, void *);  // 0x8
            void * mpCallbackContext;  // 0xc
        public:
            virtual ~FactoryStringTableXml();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(FactoryStringTableXml) == 0x10, "EA::StringMan::FactoryStringTableXml size mismatch vs pre-release PDB");
    }
}
