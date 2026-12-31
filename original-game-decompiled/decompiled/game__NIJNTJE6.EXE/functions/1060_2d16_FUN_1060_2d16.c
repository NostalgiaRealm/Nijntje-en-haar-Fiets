
/* ==== FUN_1060_2d16 @ 1060:2d16 ==== 
 * signature: int __stdcall16far FUN_1060_2d16(undefined4 param_1)
 * body: 1060:2d16-1060:2d34
 */

int __stdcall16far FUN_1060_2d16(undefined4 param_1)

{
  char cVar1;
  byte extraout_AH;
  int iVar2;
  
  cVar1 = FUN_1060_2d35(param_1);
  iVar2 = (uint)extraout_AH * 0x100;
  if (cVar1 == '\0') {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}


