#pragma once
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace UTFWin { class IWinProc; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cPropertyList; }
#include "SP/cSettingsTab.h"
#include "SP/cGraphicsTab_cProfileData.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/pair_unsigned_int_unsigned_int_.h"
#include "eastl/vector_eastl__pair_unsigned_int_unsigned_int__eastl__allocator_.h"
#include "eastl/vector_map_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vec_d1db9e51.h"
// Generated from App1.pdb TPI stream - type_index=0x1d6a5, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

    #include "eastl/vector_SP__cGraphicsTab__cProfileData_eastl__sp_vector_allocator_.h"
namespace SP {
class cGraphicsTab : public SP::cSettingsTab
    {
    private:
        eastl::vector_map_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_unsigned_int__eastl__allocator___ mData;  // 0x18
        bool8 mbOnDataChaged;  // 0x2c
        eastl::vector_SP__cGraphicsTab__cProfileData_eastl__sp_vector_allocator_ mProfileData;  // 0x30
        void init_profile_data();
        void init_lmh_control(unsigned int);
        void on_data_changed();
        void load_list_options(SP::cPropertyList *);
        void load_config_options(bool8, bool8);
        void set_profile(unsigned int);
        virtual void RestoreSettingsFromEntry();
    public:
        typedef SP::cGraphicsTab_cProfileData cProfileData;
        cGraphicsTab(const SP::cGraphicsTab *);
        cGraphicsTab();
        virtual ~cGraphicsTab();
        virtual void Init(const EA::ResourceMan::Key *, EA::UTFWin::IWinProc *, const unsigned int);
        virtual void Shutdown();
        virtual bool8 DoMessageTab(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        void SaveSettings();
        bool8 RequiresRestart();
    private:
        bool8 mbRestartRequired;  // 0x40
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cGraphicsTab) == 0x44, "SP::cGraphicsTab size mismatch vs pre-release PDB");
}
