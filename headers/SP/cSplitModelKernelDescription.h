#pragma once
namespace EA { namespace IO { class IStream; }}
#include "EA/Swarm/cDescription.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x4bf6e, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSplitModelKernelDescription : public EA::Swarm::cDescription
    {
    public:
        enum tVersionNumber {
            kVersion = 2,
            kMinVersion = 2,
        };
        class cSafeDynamicKernelStorage
        {
        public:
            cSafeDynamicKernelStorage(const SP::cSplitModelKernelDescription::cSafeDynamicKernelStorage *);
            cSafeDynamicKernelStorage();
            void * CreateKernelData();
            int GetKernelType();
            void SetKernelType(int);
            void SetRadius(float, float);
            void SetOffset(float, float);
            void SetNormal(const cSPVector3 *, const cSPVector3 *);
            void SetOrigin(const cSPVector3 *, const cSPVector3 *);
            void SetDirection(const cSPVector3 *, const cSPVector3 *);
            void Read(EA::IO::IStream *);
            void Write(EA::IO::IStream *);
        private:
            int mKernelType;  // 0x0
            void * mKernelData;  // 0x4
            void * mKernelDataVariation;  // 0x8
        };
        cSplitModelKernelDescription(const SP::cSplitModelKernelDescription *);
        cSplitModelKernelDescription();
        SP::cSplitModelKernelDescription::cSafeDynamicKernelStorage mData;  // 0x8
        virtual ~cSplitModelKernelDescription();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSplitModelKernelDescription) == 0x14, "SP::cSplitModelKernelDescription size mismatch vs pre-release PDB");
}
