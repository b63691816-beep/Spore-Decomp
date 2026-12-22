#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { class Point2DT_unsigned_int_; }
namespace EA { namespace UTFWin { class TextureBuffer; }}
#include "EA/AutoRefCount_EA__UTFWin__TextureBuffer_.h"
#include "EA/Point2DT_unsigned_int_.h"
#include "EA/RefCounted_EA__UTFWin__Texture_EA__Thread__AtomicInt_int__1_.h"
#include "EA/Thread/AtomicInt_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x1e4d, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class DynamicTexture : public EA::RefCounted_EA__UTFWin__Texture_EA__Thread__AtomicInt_int__1_
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            DynamicTexture(const EA::UTFWin::DynamicTexture *);
            DynamicTexture(EA::UTFWin::TextureBuffer *);
            virtual ~DynamicTexture();
            virtual int AddRef();
            virtual int Release();
            void SetTextureData(EA::UTFWin::TextureBuffer *);
            virtual void * AsInterface(EA::COM::InterfaceId);
            const EA::Point2DT_unsigned_int_ * Size();
            const EA::Point2DT_unsigned_int_ * PhysicalSize();
        protected:
            virtual void InitTextureResources();
            virtual void ShutdownTextureResources();
            EA::AutoRefCount_EA__UTFWin__TextureBuffer_ mTextureData;  // 0xc
            EA::Point2DT_unsigned_int_ mSize;  // 0x10
            EA::Point2DT_unsigned_int_ mPhysicalSize;  // 0x18
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(DynamicTexture) == 0x20, "EA::UTFWin::DynamicTexture size mismatch vs pre-release PDB");
    }
}
