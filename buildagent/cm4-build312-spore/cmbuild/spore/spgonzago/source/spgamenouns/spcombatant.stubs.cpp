// Методы, объявленные в заголовке, но не найденные в decompile ни с какой arity.
// TODO ниже нужно дописать вручную по смыслу класса.

SP::cCombatant::~cCombatant()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: public:
        virtual ~cCombatant();
}

void SP::cCombatant::Shutdown()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: void Shutdown();
}

bool8 SP::cCombatant::Write(SP::cIObjectDatabaseOStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: virtualbool8 Write(SP::cIObjectDatabaseOStream *);
}

bool8 SP::cCombatant::Read(SP::cIObjectDatabaseIStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: bool8 Read(SP::cIObjectDatabaseIStream *);
}

int SP::cCombatant::GetFieldValues(eastl::vector<SP::cField,eastl::sp_vector_allocator> *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: int GetFieldValues(eastl::vector<SP::cField,eastl::sp_vector_allocator> *);
}

SP::cSpatialObject * SP::cCombatant::AsSpatialObject()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: virtualSP::cSpatialObject * AsSpatialObject();
}

SP::cGameData * SP::cCombatant::AsGameData()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: virtualSP::cGameData * AsGameData();
}

unsigned int SP::cCombatant::GetOwner()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: virtualunsigned int GetOwner();
}

SP::cSPSpaceToolData * SP::cCombatant::GetActiveWeapon()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: virtualSP::cSPSpaceToolData * GetActiveWeapon();
}

void SP::cCombatant::TakeHit(float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: virtualvoid TakeHit(float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *);
}

void SP::cCombatant::NotifyAttack(SP::cCombatant *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: virtualvoid NotifyAttack(SP::cCombatant *);
}

void SP::cCombatant::Repair(bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: virtualvoid Repair(bool8);
}

cSPVector3 SP::cCombatant::GetWeaponPosition()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: virtualcSPVector3 GetWeaponPosition();
}

unsigned int SP::cCombatant::GetHitEffectId()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: virtualunsigned int GetHitEffectId();
}

bool8 SP::cCombatant::GetAndClearHitDirection(cSPVector3 *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: bool8 GetAndClearHitDirection(cSPVector3 *);
}

void SP::cCombatant::SetDamageState(SP::cCombatant::eDamageState)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: void SetDamageState(SP::cCombatant::eDamageState);
}

SP::cCombatant::eDamageState SP::cCombatant::GetDamageState()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: SP::cCombatant::eDamageState GetDamageState();
}

void SP::cCombatant::PartialRepair(float)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: void PartialRepair(float);
}

unsigned int SP::cCombatant::GetLastAttacker()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: unsigned int GetLastAttacker();
}

void SP::cCombatant::ClearLastAttacker()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: virtualvoid ClearLastAttacker();
}

void SP::cCombatant::DrawStrikePoints()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: void DrawStrikePoints();
}

bool8 SP::cCombatant::IsStunned()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: bool8 IsStunned();
}

void SP::cCombatant::AddStunTime(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: void AddStunTime(unsigned int);
}

bool8 SP::cCombatant::IsMobile()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: bool8 IsMobile();
}

float SP::cCombatant::GetWeaponRange()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: float GetWeaponRange();
}

bool8 SP::cCombatant::CanHitTarget(SP::cCombatant *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: virtualbool8 CanHitTarget(SP::cCombatant *);
}

bool8 SP::cCombatant::WeaponReady()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: bool8 WeaponReady();
}

bool8 SP::cCombatant::WeaponReadyFor(SP::cCombatant *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: virtualbool8 WeaponReadyFor(SP::cCombatant *);
}

void SP::cCombatant::SetFiringRate(uint64)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: virtualvoid SetFiringRate(uint64);
}

void SP::cCombatant::AimAtTarget(SP::cCombatant *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: virtualvoid AimAtTarget(SP::cCombatant *);
}

void SP::cCombatant::FireAtTarget(SP::cCombatant *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: virtualvoid FireAtTarget(SP::cCombatant *);
}

SP::cCombatant * SP::cCombatant::GetNextTarget()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: virtualSP::cCombatant * GetNextTarget();
}

float SP::cCombatant::GetHealthPoints()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: float GetHealthPoints();
}

void SP::cCombatant::SetHealthPoints(float)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: void SetHealthPoints(float);
}

float SP::cCombatant::GetMaxHealthPoints()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: virtualfloat GetMaxHealthPoints();
}

float SP::cCombatant::GetHealthPointPercent()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: float GetHealthPointPercent();
}

bool8 SP::cCombatant::IsHostileTo(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: bool8 IsHostileTo(unsigned int);
}

void SP::cCombatant::SetHostility(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: void SetHostility(unsigned int);
}

void SP::cCombatant::SetIsHighlighting(bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: void SetIsHighlighting(bool8);
}

void * SP::cCombatant::AsInterface(EA::COM::InterfaceId)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: virtualvoid * AsInterface(EA::COM::InterfaceId);
}

int SP::cCombatant::AddRef()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: virtualint AddRef();
}

int SP::cCombatant::Release()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: virtualint Release();
}

void SP::cCombatant::SetInvulnerability(bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: void SetInvulnerability(bool8);
}

bool8 SP::cCombatant::IsInvulnerable()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: bool8 IsInvulnerable();
}

void SP::cCombatant::StartSelectionEffect(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: void StartSelectionEffect(unsigned int);
}

void SP::cCombatant::UpdateSelectionEffect()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: void UpdateSelectionEffect();
}

public:
        void SP::cCombatant::__local_vftable_ctor_closure()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: public:
        void __local_vftable_ctor_closure();
}

void * SP::cCombatant::__vecDelDtor(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCombatant header: virtualvoid * __vecDelDtor(unsigned int);
}
