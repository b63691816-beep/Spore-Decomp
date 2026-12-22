#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace IO { class IStream; }}
namespace EA { namespace UTFWinTools { class SerCollection; }}
namespace eastl { class vector_EA__UTFWinTools__IDataBinder___eastl__sp_vector_allocator_; }
#include "EA/COM/IUnknown32.h"
#include "eastl/vector_EA__UTFWinTools__IDataBinder___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1c87, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinTools {
        class IDeserializer : public EA::COM::IUnknown32
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual unsigned int Read(EA::IO::IStream *, const wchar_t *, EA::UTFWinTools::SerCollection *, eastl::vector_EA__UTFWinTools__IDataBinder___eastl__sp_vector_allocator_ *, void (__near_c *)(unsigned int, const wchar_t *, unsigned int, unsigned int, void *), void *) = 0;
            IDeserializer(const EA::UTFWinTools::IDeserializer *);
            IDeserializer();
            virtual ~IDeserializer();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IDeserializer) == 0x4, "EA::UTFWinTools::IDeserializer size mismatch vs pre-release PDB");
    }
}
