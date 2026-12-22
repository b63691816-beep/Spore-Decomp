#pragma once
namespace EA { namespace UTFWin { class RenderContext; }}
namespace EA { namespace UTFWin { class Transform; }}
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "EA/UTFWin/SerPropertyInfo.h"
namespace EA { class Point2DT_int_; }
namespace EA { namespace UTFWin { class Image; }}
namespace EA { namespace UTFWin { class SerInfo; }}
#include "EA/UTFWin/ICursorProvider.h"
#include "EA/UTFWin/ISerializable.h"
#include "EA/UTFWin/MultiHeapObject.h"
#include "EA/UTFWinControls/ImageCursorProvider_ImageCursor.h"
#include "EA/UTFWinControls/ImageCursorProvider_CursorWindow.h"
#include "EA/AutoRefCount_EA__UTFWinControls__ImageCursorProvider__CursorWindow_.h"
#include "EA/Point2DT_int_.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/fixed_hash_map_unsigned_int_EA__UTFWinControls__ImageCursorProvider__ImageCursor_64_64_1_e_d75a6385.h"
#include "eastl/hash_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x5660a, size=0x760
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class ImageCursorProvider : public EA::UTFWin::ICursorProvider, public EA::UTFWin::ISerializable, public EA::UTFWin::MultiHeapObject
        {
        public:
        enum PropertyId {
                kPropIdCursorDefs = 46989312,
            };
        // ImageCursor and CursorWindow extracted to standalone files
        // (Fix #41 follow-up) to break circular includes - see
        // EA/UTFWinControls/ImageCursorProvider_ImageCursor.h and
        // EA/UTFWinControls/ImageCursorProvider_CursorWindow.h
        typedef EA::UTFWinControls::ImageCursorProvider_ImageCursor ImageCursor;
        typedef EA::UTFWinControls::ImageCursorProvider_CursorWindow CursorWindow;
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            static const EA::COM::ClassId kCLSID;  // static const/member (value not captured)
            ImageCursorProvider(const EA::UTFWinControls::ImageCursorProvider *);
            ImageCursorProvider();
            virtual ~ImageCursorProvider();
            virtual bool8 HasCursor(unsigned int);
            virtual bool8 SetCursor(unsigned int);
            virtual void UpdateMousePosition(const EA::Point2DT_int_ *);
            virtual int AddRef();
            virtual int Release();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual unsigned int GetClassId();
            virtual void GetSerializationInfo(EA::UTFWin::SerInfo *);
            void RegisterCursor(unsigned int, EA::UTFWin::Image *, const EA::Point2DT_int_ *, bool8);
            void Clear();
        protected:
            int mRefCount;  // 0x8
            eastl::fixed_hash_map_unsigned_int_EA__UTFWinControls__ImageCursorProvider__ImageCursor_64_64_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ mCursorMap;  // 0xc
            EA::AutoRefCount_EA__UTFWinControls__ImageCursorProvider__CursorWindow_ mpCursorWindow;  // 0x75c
            static const EA::UTFWin::SerPropertyInfo kPropTable[0];  // static const/member (value not captured)
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ImageCursorProvider) == 0x760, "EA::UTFWinControls::ImageCursorProvider size mismatch vs pre-release PDB");
    }
}
