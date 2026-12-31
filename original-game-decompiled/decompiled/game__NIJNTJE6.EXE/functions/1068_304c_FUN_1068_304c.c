
/* ==== FUN_1068_304c @ 1068:304c ==== 
 * signature: int __stdcall16far FUN_1068_304c(undefined4 param_1)
 * body: 1068:304c-1068:306a
 */

int __stdcall16far FUN_1068_304c(undefined4 param_1)

{
  char cVar1;
  byte extraout_AH;
  int iVar2;
  
  cVar1 = FUN_1068_3e8b(param_1);
  iVar2 = (uint)extraout_AH * 0x100;
  if (cVar1 == '\t') {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}


