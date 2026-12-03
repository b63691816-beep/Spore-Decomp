#pragma once
namespace SP { class cICameraController; }
namespace SP { class cPropertyList; }
#include "SP/cICameraManager.h"
#include "EA/AutoRefCount_SP__cICameraController_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/equal_to_eastl__basic_string_wchar_t_eastl__allocator___.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_eastl__basic_string_wchar_t_eastl__allocator___.h"
#include "eastl/hash_map_eastl__basic_string_wchar_t_eastl__allocator__unsigned_int_eastl__hash_eastl__bas_06f3e694.h"
#include "eastl/hash_map_unsigned_int_SP__cICameraController______cdecl___SP__cPropertyList____eastl__hash_e3324a0f.h"
#include "eastl/hash_map_unsigned_int_int_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__a_7e263b8c.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cICameraController__eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4b6de, size=0xac
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cViewer;
}

namespace SP {
    class cCameraManager : public SP::cICameraManager, public EA::RefCountTemplate_int_
    {
    public:
        cCameraManager(const SP::cCameraManager *);
        cCameraManager();
        virtual ~cCameraManager();
        virtual bool8 Init(const char *);
        virtual bool8 Shutdown();
        virtual int AddRef();
        virtual int Release();
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual void SetViewer(SP::cViewer *);
        virtual SP::cViewer * Viewer();
        virtual void RegisterControllerType(unsigned int, SP::cICameraController * (__near_c *)(SP::cPropertyList *));
        virtual void RegisterController(unsigned int, SP::cICameraController *, const wchar_t *);
        virtual void LoadControllers();
        virtual void Update(unsigned int);
        virtual bool8 SetActiveController(const wchar_t *);
        virtual bool8 SetActiveController(unsigned int);
        virtual SP::cICameraController * ActiveController();
        virtual SP::cICameraController * Controller(unsigned int);
        virtual unsigned int ActiveControllerID();
        virtual unsigned int ControllerIDByName(const char *);
        virtual int NumControllers();
        virtual SP::cICameraController * ControllerByIndex(int);
        virtual unsigned int ControllerIDByIndex(int);
        virtual void SetActiveControllerByIndex(int);
        virtual int ActiveControllerIndex();
        virtual void ClearControllers();
        const wchar_t * ControllerName(int);
        void UpdateFromControllerProperties();
    protected:
        bool8 mInitialized;  // 0xc
        eastl::basic_string_char_eastl__allocator_ mCheatName;  // 0x10
        eastl::hash_map_eastl__basic_string_wchar_t_eastl__allocator__unsigned_int_eastl__hash_eastl__basic_string_wchar_t_eastl__allocator____eastl__equal_to_eastl__basic_string_wchar_t_eastl__allocator____eastl__allocator_0_ mControllerNameIDMap;  // 0x20
        eastl::hash_map_unsigned_int_SP__cICameraController______cdecl___SP__cPropertyList____eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mControllerTypeIDMap;  // 0x40
        eastl::hash_map_unsigned_int_int_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mControllerIDMap;  // 0x60
        eastl::vector_EA__AutoRefCount_SP__cICameraController__eastl__sp_vector_allocator_ mControllers;  // 0x80
        eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_ mControllerNames;  // 0x90
        int mActiveControllerIndex;  // 0xa0
        unsigned int mPropModCount;  // 0xa4
        SP::cViewer * mViewer;  // 0xa8
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCameraManager) == 0xac, "SP::cCameraManager size mismatch vs pre-release PDB");
}
