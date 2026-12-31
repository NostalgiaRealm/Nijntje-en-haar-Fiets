
/* ==== FUN_1060_3960 @ 1060:3960 ==== 
 * signature: uint __stdcall16far FUN_1060_3960(undefined4 param_1)
 * body: 1060:3960-1060:397b
 */

uint __stdcall16far FUN_1060_3960(undefined4 param_1)

{
  uint in_AX;
  uint uVar1;
  
  uVar1 = in_AX & 0xff00;
  if (*(int *)((int)param_1 + 0x114) != 0) {
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}


