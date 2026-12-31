
/* ==== FUN_1068_2d5c @ 1068:2d5c ==== 
 * signature: int __stdcall16far FUN_1068_2d5c(undefined4 param_1)
 * body: 1068:2d5c-1068:2d81
 */

int __stdcall16far FUN_1068_2d5c(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  byte extraout_AH;
  int iVar3;
  
  cVar2 = FUN_1068_3e8b(param_1);
  iVar3 = (uint)extraout_AH * 0x100;
  if (cVar2 == '\0') {
    iVar3 = iVar3 + 1;
  }
  piVar1 = (int *)((int)param_1 + 0xe);
  *piVar1 = *piVar1 + -1;
  return iVar3;
}


