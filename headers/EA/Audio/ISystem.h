#pragma once
namespace EA { namespace Audio { class CommandQueue; }}
namespace EA { namespace Audio { class IConfiguration; }}
namespace EA { namespace Audio { class IPrimitive; }}
namespace rw { namespace math { namespace fpu { class Matrix33Template_float_0_; }}}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "rw/math/fpu/Matrix33Template_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x9524, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class ISystem
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual bool8 Init() = 0;
            virtual bool8 Shutdown() = 0;
            virtual void Update(float) = 0;
            virtual void SetListenerPositionOrientation(unsigned int, const rw::math::fpu::Vector3Template_float_0_ *, const rw::math::fpu::Matrix33Template_float_0_ *) = 0;
            virtual rw::math::fpu::Vector3Template_float_0_ * ListenerPosition(unsigned int) = 0;
            virtual bool8 GetConfiguration(unsigned int, EA::Audio::IConfiguration * *, unsigned int) = 0;
            virtual bool8 RegisterPrimitive(EA::Audio::IPrimitive *) = 0;
            virtual bool8 UnregisterPrimitive(EA::Audio::IPrimitive *) = 0;
            virtual unsigned int GenerateUniqueId() = 0;
            virtual unsigned int AllocateId() = 0;
            virtual bool8 IsIdInUse(unsigned int) = 0;
            virtual void ReleaseId(unsigned int) = 0;
            virtual bool8 GetOutputProperty(unsigned int, unsigned int, float *) = 0;
            virtual bool8 GetPrimitive(unsigned int, EA::Audio::IPrimitive * *) = 0;
            virtual void CommandStart(unsigned int) = 0;
            virtual void CommandAddFloat(unsigned int, float) = 0;
            virtual void CommandAddUint32(unsigned int, unsigned int) = 0;
            virtual void CommandAddString8(unsigned int, const char *, unsigned int) = 0;
            virtual void CommandAddVoidPtr(unsigned int, void *) = 0;
            virtual void CommandAddData(unsigned int, void *, unsigned int) = 0;
            virtual void CommandAddVector3(unsigned int, const rw::math::fpu::Vector3Template_float_0_ *) = 0;
            virtual void CommandAddMatrix33(unsigned int, const rw::math::fpu::Matrix33Template_float_0_ *) = 0;
            virtual void CommandEnd() = 0;
            virtual void CommandDelete() = 0;
            virtual EA::Audio::CommandQueue * Queue() = 0;
            ISystem(const EA::Audio::ISystem *);
            ISystem();
        };

        static_assert(sizeof(ISystem) == 0x4, "EA::Audio::ISystem size mismatch vs pre-release PDB");
    }
}
