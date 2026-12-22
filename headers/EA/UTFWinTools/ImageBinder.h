#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace UTFWin { class SerInfo; }}
namespace EA { namespace UTFWin { class SerItem; }}
#include "EA/UTFWinTools/IDataBinder.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1c97, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinTools {
        class ImageBinder : public EA::UTFWinTools::IDataBinder, public EA::RefCountTemplate_int_
        {
        public:
            ImageBinder(const EA::UTFWinTools::ImageBinder *);
            ImageBinder();
            virtual ~ImageBinder();
            virtual int AddRef();
            virtual int Release();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual bool8 Bind(const EA::UTFWin::SerItem *, unsigned int, EA::ResourceMan::Key *);
            virtual void Flush();
            virtual bool8 GetParamInfo(unsigned int, EA::UTFWin::SerInfo *);
        private:
            eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mImageList;  // 0xc
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ImageBinder) == 0x1c, "EA::UTFWinTools::ImageBinder size mismatch vs pre-release PDB");
    }
}
