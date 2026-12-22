#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace IO { class IStream; }}
namespace EA { namespace UTFWinTools { class SerCollection; }}
namespace eastl { class vector_EA__UTFWinTools__IDataBinder___eastl__sp_vector_allocator_; }
#include "EA/UTFWinTools/IDeserializer.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/vector_EA__UTFWinTools__IDataBinder___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4ead5, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinTools {
        class XmlDeserializer : public EA::UTFWinTools::IDeserializer, public EA::RefCountTemplate_int_
        {
        public:
        enum EResultCode {
                kErrorBase = 801439744,
                kErrorUnrecognizedElement = 801439745,
                kErrorInvalidClassID = 801439746,
                kErrorInvalidPropertyID = 801439747,
                kErrorUnknownType = 801439748,
                kErrorTypeMismatch = 801439749,
                kErrorBadFormat = 801439750,
                kErrorArrayIndex = 801439751,
                kErrorInvalidBinderID = 801439752,
                kErrorBinderNotFound = 801439753,
                kErrorReflection = 801439754,
            };
            virtual int AddRef();
            virtual int Release();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual unsigned int Read(EA::IO::IStream *, const wchar_t *, EA::UTFWinTools::SerCollection *, eastl::vector_EA__UTFWinTools__IDataBinder___eastl__sp_vector_allocator_ *, void (__near_c *)(unsigned int, const wchar_t *, unsigned int, unsigned int, void *), void *);
            XmlDeserializer(const EA::UTFWinTools::XmlDeserializer *);
            XmlDeserializer();
            virtual ~XmlDeserializer();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(XmlDeserializer) == 0xc, "EA::UTFWinTools::XmlDeserializer size mismatch vs pre-release PDB");
    }
}
