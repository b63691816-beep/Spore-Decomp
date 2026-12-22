#pragma once
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/hash_map_unsigned_int_float_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__221081b8.h"
#include "eastl/set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_.h"
#include "eastl/vector_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_.h"
#include "SP/cSPGonzagoWin32Window.h"
#include "eastl/less_EA__ResourceMan__Key_.h"
#include "SP/cSPArchetypesDebugWindow_cSpeciesQueryInfo.h"
#include "SP/cSPArchetypesDebugWindow_cImageInfo.h"
// Generated from App1.pdb TPI stream - type_index=0x30dec, size=0x11ac
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class HWND__;

    #include "eastl/list_SP__cSPArchetypesDebugWindow__cImageInfo_eastl__allocator_.h"
#include "eastl/map_EA__ResourceMan__Key_SP__cSPArchetypesDebugWindow__cSpeciesQueryInfo_eastl__less_EA__R_ea3f16de.h"
namespace SP {
class cSPArchetypesDebugWindow : public SP::cSPGonzagoWin32Window
    {
    public:
        typedef SP::cSPArchetypesDebugWindow_cSpeciesQueryInfo cSpeciesQueryInfo;
        class cQueryInfo
        {
        public:
            eastl::vector_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_ query;  // 0x0
            cQueryInfo(const SP::cSPArchetypesDebugWindow::cQueryInfo *);
            cQueryInfo();
            ~cQueryInfo();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        typedef SP::cSPArchetypesDebugWindow_cImageInfo cImageInfo;
        enum __unnamed {
            kPictureHeight = 128,
            kPictureWidth = 128,
            kButtonRowHeight = 25,
            kAvatarListHeight = 124,
            kArchetypesListHeight = 125,
            kOutputHeight = 128,
        };
        static const wchar_t * kSettingsFile;  // static const/member (value not captured)
        cSPArchetypesDebugWindow(const SP::cSPArchetypesDebugWindow *);
        cSPArchetypesDebugWindow();
        virtual ~cSPArchetypesDebugWindow();
        void AddArchetypeColumns(HWND__ *, int);
        virtual void Create(const char *, int, int);
        void UpdateList(bool8);
        virtual unsigned int WndProc(unsigned int, int, int);
        virtual void ButtonClicked(int);
        virtual void CheckboxChanged(int, bool8);
        void ExportData();
        void InstantiateSpecies();
        void Show();
        virtual void Destroy();
    private:
        HWND__ * mhwndAvatarListView;  // 0x1158
        HWND__ * mhwndArchtypeListView;  // 0x115c
        HWND__ * mhwndListView;  // 0x1160
        HWND__ * mhwndOutput;  // 0x1164
        eastl::list_SP__cSPArchetypesDebugWindow__cImageInfo_eastl__allocator_ mImages;  // 0x1168
        eastl::map_EA__ResourceMan__Key_SP__cSPArchetypesDebugWindow__cSpeciesQueryInfo_eastl__less_EA__ResourceMan__Key__eastl__allocator_ mKeyToInfoMap;  // 0x1174
        int mAvatarSortColumn;  // 0x1190
        int mSortColumn;  // 0x1194
        int mLastArchetype;  // 0x1198
        int mLastAvatar;  // 0x119c
        int mNumColumns;  // 0x11a0
        bool8 mbDisplayMatches;  // 0x11a4
        bool8 mbDisplayMisses;  // 0x11a5
        bool8 mbDisplayMatchValue;  // 0x11a6
        bool8 mbDisplayMatchValueSymbol;  // 0x11a7
        bool8 mbUseFallbackStats;  // 0x11a8
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cSPArchetypesDebugWindow) == 0x11ac, "SP::cSPArchetypesDebugWindow size mismatch vs pre-release PDB");
}
