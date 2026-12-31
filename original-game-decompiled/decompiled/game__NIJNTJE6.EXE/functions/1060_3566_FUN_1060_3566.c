
/* ==== FUN_1060_3566 @ 1060:3566 ==== 
 * signature: uint __stdcall16far FUN_1060_3566(undefined4 param_1)
 * body: 1060:3566-1060:3580
 */

uint __stdcall16far FUN_1060_3566(undefined4 param_1)

{
  uint in_AX;
  uint uVar1;
  
  uVar1 = in_AX & 0xff00;
  if (*(char *)((int)param_1 + 0x2f) == '\0') {
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}


