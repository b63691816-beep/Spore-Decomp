#pragma once
namespace EA { namespace Allocator { class ICoreAllocator; }}
namespace EA { namespace Input { class TriggerDispatcher; }}
namespace EA { namespace Input { class TriggerEvent; }}
// Generated from App1.pdb TPI stream - type_index=0x13204, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

#include "EA/Input/TriggerMap_Entry.h"
#include "EA/Input/TriggerMap_Group.h"
#include "eastl/vector_EA__Input__TriggerMap__Entry_EA__Allocator__EASTLCoreAllocator_.h"
#include "eastl/vector_EA__Input__TriggerMap__Group_EA__Allocator__EASTLCoreAllocator_.h"
#include "EA/Input/ITriggerMap.h"
namespace EA {
    namespace Input {
class TriggerMap : public EA::Input::ITriggerMap
        {
        public:
        typedef EA::Input::TriggerMap_Group Group;
        typedef EA::Input::TriggerMap_Entry Entry;            TriggerMap(const EA::Input::TriggerMap *);
            TriggerMap(EA::Allocator::ICoreAllocator *);
            virtual ~TriggerMap();
            virtual unsigned int Translate(const EA::Input::TriggerEvent *, unsigned int *, unsigned int *);
            virtual unsigned int FindContinuousEntry(const EA::Input::TriggerEvent *, unsigned int *);
            virtual bool8 EvaluateGroup(unsigned int, const EA::Input::TriggerDispatcher *);
            void AddTranslation(const EA::Input::TriggerMap::Entry *);
            void RemoveTranslation(unsigned int);
            void AddGroup(unsigned int, unsigned int *, unsigned int);
            void Clear();
            unsigned int GetNumEntries();
            const EA::Input::TriggerMap::Entry * GetEntry(unsigned int);
            EA::Input::TriggerMap::Entry * FindEntry(unsigned int);
            unsigned int GetNumGroups();
            const EA::Input::TriggerMap::Group * GetGroup(unsigned int);
            const EA::Input::TriggerMap::Group * FindGroup(unsigned int);
        protected:
            eastl::vector_EA__Input__TriggerMap__Entry_EA__Allocator__EASTLCoreAllocator_ mEntryMap;  // 0x4
            eastl::vector_EA__Input__TriggerMap__Group_EA__Allocator__EASTLCoreAllocator_ mGroups;  // 0x1c
            bool8 mbResort;  // 0x34
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(TriggerMap) == 0x38, "EA::Input::TriggerMap size mismatch vs pre-release PDB");
    }
}
