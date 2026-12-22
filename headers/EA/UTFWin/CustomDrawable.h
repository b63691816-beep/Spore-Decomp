#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { class Point2DT_float_; }
namespace EA { class Point2DT_int_; }
namespace EA { class RectT_float_; }
namespace EA { namespace UTFWin { class DrawParams; }}
namespace EA { namespace UTFWin { class ISerializer; }}
namespace EA { namespace UTFWin { class SerInfo; }}
#include "EA/UTFWin/IDrawable.h"
#include "EA/UTFWin/ISerializable.h"
#include "EA/UTFWin/MultiHeapObject.h"
#include "EA/Point2DT_float_.h"
#include "EA/Point2DT_int_.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x1f53, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class CustomDrawable : public EA::UTFWin::IDrawable, public EA::UTFWin::ISerializable, public EA::UTFWin::MultiHeapObject
        {
        public:
            CustomDrawable(const EA::UTFWin::CustomDrawable *);
            CustomDrawable();
            virtual ~CustomDrawable();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int AddRef();
            virtual int Release();
            virtual bool8 GetNaturalSize(EA::Point2DT_float_ *, unsigned int, unsigned int);
            virtual bool8 HitTest(const EA::RectT_float_ *, const EA::Point2DT_int_ *, const EA::UTFWin::DrawParams *);
            virtual bool8 QueryAttribute(unsigned int, unsigned int *);
            virtual void GetSerializationInfo(EA::UTFWin::SerInfo *);
            virtual unsigned int GetClassId();
            bool8 SerRead(EA::UTFWin::ISerializer *);
            bool8 SerWrite(EA::UTFWin::ISerializer *);
            bool8 SerUpdate();
            static const int kPropTable;  // static const/member (value not captured)
        protected:
            int mRefCount;  // 0x8
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(CustomDrawable) == 0xc, "EA::UTFWin::CustomDrawable size mismatch vs pre-release PDB");
    }
}
