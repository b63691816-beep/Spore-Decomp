#pragma once
namespace SP { class cSPEditorModel; }
#include "EA/AutoRefCount_SP__cSPEditorModel_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPEditorModel__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x376ae, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class hkRigidBody;
class hkWorld;

namespace SP {
    class cSPEditorPhysicsWorld : public EA::RefCountTemplate_int_
    {
    public:
        cSPEditorPhysicsWorld(const SP::cSPEditorPhysicsWorld *);
        cSPEditorPhysicsWorld();
        virtual ~cSPEditorPhysicsWorld();
        void Init();
        void Clear();
        hkWorld * World();
        void UpdateCollisionFilters();
        void CreateFloor(float);
        void RemoveFloor();
        void SetFloorFilter(unsigned int);
        void SetDefaultFloorFilter();
        void ToggleDynamics(bool8);
        void AddModel(SP::cSPEditorModel *);
        void RemoveModel(SP::cSPEditorModel *);
        void UpdatePhysics(unsigned int);
        hkRigidBody * GetFloor();
    private:
        hkWorld * mPhysicsWorld;  // 0x8
        hkRigidBody * mFloor;  // 0xc
        float mGravity;  // 0x10
        float mLapseTime;  // 0x14
        eastl::vector_EA__AutoRefCount_SP__cSPEditorModel__eastl__sp_vector_allocator_ mModels;  // 0x18
        bool8 mUseDynamics;  // 0x28
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorPhysicsWorld) == 0x2c, "SP::cSPEditorPhysicsWorld size mismatch vs pre-release PDB");
}
