
/* ==== FUN_1038_38ef @ 1038:38ef ==== 
 * signature: int __stdcall16far FUN_1038_38ef(undefined4 param_1)
 * body: 1038:38ef-1038:390d
 */

int __stdcall16far FUN_1038_38ef(undefined4 param_1)

{
  char cVar1;
  byte extraout_AH;
  int iVar2;
  
  cVar1 = FUN_1038_3a7f(param_1);
  iVar2 = (uint)extraout_AH * 0x100;
  if (cVar1 == '\0') {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}


