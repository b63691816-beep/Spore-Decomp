// Sources: src/auto/stubbed/SPSimulatorPlanet.cpp, src/auto/typed/EA_Swarm.cpp
// free-function declarations (no header exists; reconstructed from Ghidra signatures)
// HaltonSequence2 (SporeApp(V2).c:1044078, name via short-name+pdb-sig, signature from App1.pdb)
#include "compat.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
#include "cSPQuaternion.h"
#include "cSPVector3.h"
#include "SP/cSPSimPlanetHighLOD.h"
#include "eastl/list_SP__cCropCircleData_eastl__fixed_node_pool_24_10_4_0_1___.h"

namespace EA { namespace Swarm { float len(const rw::math::fpu::Vector3Template_float_0_*); }}
////////////////////////////////////////////////////////////
//	EA::Swarm::len
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	returns a zero placeholder (compat_zero_t)
//			the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
float EA::Swarm::len(const rw::math::fpu::Vector3Template_float_0_ *param_1)
{
    // TODO: implement
    return compat_zero_t();
}

namespace EA { namespace Swarm { float HaltonSequence2(int); }}
////////////////////////////////////////////////////////////
//	EA::Swarm::HaltonSequence2
//	Element n of the base 2 Halton sequence (radical inverse
//	of n).
//
//	INPUT:		n - int
//	OUTPUT:		float
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
float EA::Swarm::HaltonSequence2(int n)
{
    uint param_1 = (uint)n;
    float fVar1;
    float fVar2;
    float local_4;
    
    fVar2 = 0.0;
    local_4 = 0.0;
    fVar1 = 0.5;
    for (; 0 < (int)param_1; param_1 = (int)param_1 >> 1) {
        if ((param_1 & 1) != 0) {
            fVar2 = fVar1 + fVar2;
            local_4 = fVar2;
        }
        fVar1 = fVar1 * 0.5;
    }
    return (double)local_4;
}
