
/* ==== FUN_1060_1ba0 @ 1060:1ba0 ==== 
 * signature: uint __stdcall16far FUN_1060_1ba0(undefined4 param_1)
 * body: 1060:1ba0-1060:1bc7
 */

uint __stdcall16far FUN_1060_1ba0(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_1060_1b19(param_1);
  uVar2 = uVar1 & 0xff00;
  if ((int)uVar1 < *(int *)((int)param_1 + 0xc)) {
    uVar2 = uVar2 + 1;
  }
  return uVar2;
}


