#pragma once
#include "EA/RefCountTemplate_int_.h"
#include "EA/COM/IRefCount.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "cSPVector3.h"

namespace SP {
    class cCinematicManager_cEffectData : public EA::RefCountTemplate_int_, public EA::COM::IRefCount
    {
    public:
        cCinematicManager_cEffectData(const SP::cCinematicManager_cEffectData *);
        cCinematicManager_cEffectData();
        virtual ~cCinematicManager_cEffectData();
        virtual int AddRef();
        virtual int Release();
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ effect;  // 0xc
        cSPVector3 offset;  // 0x10
        cSPVector3 extraOffset;  // 0x1c
        bool8 attached;  // 0x28
        bool8 wait;  // 0x29
        bool8 hardStop;  // 0x2a
        bool8 pinToSurface;  // 0x2b
        bool8 persist;  // 0x2c
        bool8 useRadius;  // 0x2d
        unsigned int targetID;  // 0x30
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
