// [PDB] SP::cSPVehicleLimitMeter::Update - see headers/SP/cSPVehicleLimitMeter.h
// [PDB] authentic signature: thiscall void (this: SP::cSPVehicleLimitMeter *; void)
// [PDB] SP::cSPVehicleLimitMeter::Update - see headers/SP/cSPVehicleLimitMeter.h
// [PDB] authentic signature: thiscall void (this: SP::cSPVehicleLimitMeter *; void)
void * __thiscall __thiscall SP::cSPVehicleLimitMeter::Update(void *this,int param_1)

{
  void *_Dst;
  uint _Size;
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return (void *)0x0;
  }
  _Size = param_1 * 0x20;
  if ((*(int *)((int)this + 0x18) - *(int *)((int)this + 0x1c)) + param_1 * -0x20 < 0) {
    uVar1 = SP::cUFOLocomotion::UpdatePlanetLocomotion((void *)((int)this + 0x10),_Size);
    if ((char)uVar1 == '\0') {
      memset((void *)0x0,0,_Size);
      return (void *)0x0;
    }
  }
  _Dst = *(void **)((int)this + 0x1c);
  *(void **)((int)this + 0x1c) = (void *)((int)_Dst + _Size);
  *(void **)((int)this + 0x20) = (void *)((int)_Dst + _Size);
  memset(_Dst,0,_Size);
  return _Dst;
}

