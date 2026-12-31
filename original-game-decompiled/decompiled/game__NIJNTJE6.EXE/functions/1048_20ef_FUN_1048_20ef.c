
/* ==== FUN_1048_20ef @ 1048:20ef ==== 
 * signature: uint __stdcall16far FUN_1048_20ef(undefined4 param_1)
 * body: 1048:20ef-1048:2109
 */

uint __stdcall16far FUN_1048_20ef(undefined4 param_1)

{
  uint in_AX;
  uint uVar1;
  
  uVar1 = in_AX & 0xff00;
  if ((*(byte *)((int)param_1 + 0x26) & 0x40) == 0) {
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}


