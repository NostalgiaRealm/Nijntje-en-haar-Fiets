
/* ==== FUN_1048_2734 @ 1048:2734 ==== 
 * signature: uint __stdcall16far FUN_1048_2734(undefined4 param_1)
 * body: 1048:2734-1048:274f
 */

uint __stdcall16far FUN_1048_2734(undefined4 param_1)

{
  uint in_AX;
  uint uVar1;
  
  uVar1 = in_AX & 0xff00;
  if (*(char *)((int)param_1 + 0xdc) == '\x01') {
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}


