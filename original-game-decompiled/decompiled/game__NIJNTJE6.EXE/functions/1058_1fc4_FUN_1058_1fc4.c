
/* ==== FUN_1058_1fc4 @ 1058:1fc4 ==== 
 * signature: uint __stdcall16far FUN_1058_1fc4(undefined4 param_1)
 * body: 1058:1fc4-1058:1fde
 */

uint __stdcall16far FUN_1058_1fc4(undefined4 param_1)

{
  uint in_AX;
  uint uVar1;
  
  uVar1 = in_AX & 0xff00;
  if (*(char *)((int)param_1 + 0x2c) == '\0') {
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}


