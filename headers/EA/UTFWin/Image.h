#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
namespace EA { class Point2DT_int_; }
namespace EA { class RectT_float_; }
namespace EA { namespace UTFWin { class SerInfo; }}
#include "EA/UTFWin/ISerializable.h"
#include "EA/Point2DT_int_.h"
#include "EA/RectT_float_.h"
#include "EA/Thread/AtomicInt_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x1fcf, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class Texture;
    }
}

namespace EA {
    namespace UTFWin {
        class Image : public EA::UTFWin::ISerializable
        {
        public:
        enum __unnamed {
                kFlagNone = 0,
                kFlagAlphaBlend = 1,
                kFlagAlphaPreMul = 2,
                kFlagNoFilter = 4,
                kFlagAutoDelete = 8,
                kFlagAll = -1,
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            static const EA::COM::ClassId kCLSID;  // static const/member (value not captured)
            Image(const EA::UTFWin::Image *);
            Image(EA::UTFWin::Texture *, const EA::Point2DT_int_ *, const EA::RectT_float_ *, unsigned int);
            Image(EA::UTFWin::Texture *, int, int, float, float, float, float, unsigned int);
            Image();
            virtual ~Image();
            void Shutdown();
            virtual int AddRef();
            virtual int Release();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual void GetSerializationInfo(EA::UTFWin::SerInfo *);
            virtual unsigned int GetClassId();
            EA::Point2DT_int_ GetSize();
            void SetSize(const EA::Point2DT_int_ *);
            int Width();
            int Height();
            EA::RectT_float_ GetUVRect();
            void SetUVRect(const EA::RectT_float_ *);
            EA::UTFWin::Texture * mpTexture;  // 0x4
            unsigned int mTextureId;  // 0x8
            float mU0;  // 0xc
            float mV0;  // 0x10
            float mUSize;  // 0x14
            float mVSize;  // 0x18
            EA::Point2DT_int_ mSize;  // 0x1c
            unsigned int mFlags;  // 0x24
        private:
            EA::Thread::AtomicInt_int_ mRefCount;  // 0x28
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Image) == 0x2c, "EA::UTFWin::Image size mismatch vs pre-release PDB");
    }
}
