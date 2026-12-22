#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace UTFWin { class SerInfo; }}
namespace EA { namespace UTFWin { class SerItem; }}
#include "EA/UTFWinTools/IDataBinder.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/vector_EA__COM__IUnknown32___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4eac5, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinTools {
        class HitMaskBinder : public EA::UTFWinTools::IDataBinder, public EA::RefCountTemplate_int_
        {
        public:
            HitMaskBinder(const EA::UTFWinTools::HitMaskBinder *);
            HitMaskBinder();
            virtual ~HitMaskBinder();
            virtual int AddRef();
            virtual int Release();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual bool8 Bind(const EA::UTFWin::SerItem *, unsigned int, EA::ResourceMan::Key *);
            virtual void Flush();
            virtual bool8 GetParamInfo(unsigned int, EA::UTFWin::SerInfo *);
        private:
            eastl::vector_EA__COM__IUnknown32___eastl__sp_vector_allocator_ mHeldResources;  // 0xc
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(HitMaskBinder) == 0x1c, "EA::UTFWinTools::HitMaskBinder size mismatch vs pre-release PDB");
    }
}
