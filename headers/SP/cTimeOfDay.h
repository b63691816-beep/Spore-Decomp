#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cGonzagoSimulator.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0xcbad, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTimeOfDay : public SP::cGonzagoSimulator
    {
    public:
        enum tPhase {
            kPhaseNight = 0,
            kPhaseDawn = 1,
            kPhaseDay = 2,
            kPhaseDusk = 3,
        };
        cTimeOfDay(const SP::cTimeOfDay *);
        cTimeOfDay();
        virtual ~cTimeOfDay();
        static SP::cTimeOfDay * Instance();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual const wchar_t * GetStatString(SP::cGonzagoSimulator::eStatStringType);
        virtual void OnTick(uint64);
        float GetLocalTime(const cSPVector3 *);
        float GetLocalTimeFraction(const cSPVector3 *);
        void SetLocalTime(float, const cSPVector3 *);
        float GetDayLength();
        void SetDayLength(float);
        void SetSpeedMultiplier(float);
        SP::cTimeOfDay::tPhase GetPhase(float);
        SP::cTimeOfDay::tPhase GetPhase(const cSPVector3 *);
        void SetPhase(SP::cTimeOfDay::tPhase, const cSPVector3 *);
        bool8 GetSunPosition(cSPVector3 *);
        eastl::basic_string_char_eastl__allocator_ TimeToString(float, bool8);
        eastl::vector_float_eastl__sp_vector_allocator_ mTimeOfDayMultiplier;  // 0x10
    private:
        static SP::cTimeOfDay * sInstance;  // static const/member (value not captured)
        float mCurrentDayLength;  // 0x20
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTimeOfDay) == 0x24, "SP::cTimeOfDay size mismatch vs pre-release PDB");
}
