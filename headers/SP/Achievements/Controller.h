#pragma once
#include "eastl/pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord_.h"
#include "eastl/vector_eastl__pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord__eastl__allocator_.h"
#include "eastl/vector_map_unsigned_int_SP__Achievements__Controller__AccumulatorRecord_eastl__less_unsign_1abd6fd0.h"
namespace EA { namespace IO { class IStream; }}
#include "EA/Messaging/IHandler.h"
#include "SP/Achievements/Controller_AccumulatorRecord.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned__7abd32d7.h"
#include "eastl/vector_unsigned_int_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xfeb7, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
namespace Achievements {
class Controller : public EA::Messaging::IHandler
        {
        public:
        enum eTriggerOperator {
                kOperatorGreaterOrEqual = 0,
                kOperatorGreater = 1,
                kOperatorEqual = 2,
                kOperatorLess = 3,
                kOperatorLessOrEqual = 4,
                kOperatorNotEqual = 5,
            };
        enum eAccumulatorFlags {
                kOptionAutomatic = 1,
                kOptionGameScope = 2,
            };
        typedef SP::Achievements::Controller_AccumulatorRecord AccumulatorRecord;
            Controller(const SP::Achievements::Controller *);
            Controller();
            virtual ~Controller();
            bool8 Init();
            void Shutdown();
            void SetAccumulatorOptions(unsigned int, unsigned int, bool8);
            void SetAccumulatorOperator(unsigned int, unsigned int);
            void SetAccumulatorTrigger(unsigned int, unsigned int);
            unsigned int GetAccumulatorValue(unsigned int);
            void IncrementAccumulatorValue(unsigned int, unsigned int);
            void DecrementAccumulatorValue(unsigned int, unsigned int);
            void SetAccumulatorValueBits(unsigned int, unsigned int, bool8);
            bool8 TestTrigger(const SP::Achievements::Controller::AccumulatorRecord *);
            bool8 TestTrigger(unsigned int);
            bool8 AwardAchievement(unsigned int);
            bool8 HasAchievement(unsigned int);
            void ResetGameState();
            bool8 SaveGameState(EA::IO::IStream *);
            bool8 LoadGameState(EA::IO::IStream *);
            virtual bool8 HandleMessage(unsigned int, void *);
        protected:
            SP::Achievements::Controller::AccumulatorRecord * GetAccumulatorRecord(unsigned int);
            void AutoTest(unsigned int, const SP::Achievements::Controller::AccumulatorRecord *);
            bool8 ParsePropFiles();
            bool8 WriteAccumulatorRecords(bool8, EA::IO::IStream *);
            bool8 ReadAccumulatorRecords(bool8, EA::IO::IStream *);
            bool8 SaveGlobalState();
            bool8 LoadGlobalState();
        private:
            eastl::vector_map_unsigned_int_SP__Achievements__Controller__AccumulatorRecord_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord__eastl__allocator___ mAccumulatorTable;  // 0x4
            eastl::vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator___ mAchievementSet;  // 0x18
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(Controller) == 0x2c, "SP::Achievements::Controller size mismatch vs pre-release PDB");
    }
}
