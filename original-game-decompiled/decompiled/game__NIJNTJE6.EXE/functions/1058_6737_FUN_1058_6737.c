
/* ==== FUN_1058_6737 @ 1058:6737 ==== 
 * signature: uint __stdcall16far FUN_1058_6737(undefined4 param_1)
 * body: 1058:6737-1058:6752
 */

uint __stdcall16far FUN_1058_6737(undefined4 param_1)

{
  uint in_AX;
  uint uVar1;
  
  uVar1 = in_AX & 0xff00;
  if (*(int *)((int)param_1 + 0xa2) != 0) {
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}


