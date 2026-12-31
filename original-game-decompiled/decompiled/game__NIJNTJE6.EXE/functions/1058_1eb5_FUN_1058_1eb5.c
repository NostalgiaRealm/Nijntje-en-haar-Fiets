
/* ==== FUN_1058_1eb5 @ 1058:1eb5 ==== 
 * signature: uint __stdcall16far FUN_1058_1eb5(undefined4 param_1)
 * body: 1058:1eb5-1058:1ecf
 */

uint __stdcall16far FUN_1058_1eb5(undefined4 param_1)

{
  uint in_AX;
  uint uVar1;
  
  uVar1 = in_AX & 0xff00;
  if (*(char *)((int)param_1 + 0x2b) == '\0') {
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}


