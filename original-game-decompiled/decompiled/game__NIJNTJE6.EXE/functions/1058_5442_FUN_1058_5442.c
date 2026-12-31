
/* ==== FUN_1058_5442 @ 1058:5442 ==== 
 * signature: undefined1 __stdcall16far FUN_1058_5442(undefined4 param_1, undefined4 param_2)
 * body: 1058:5442-1058:54c5
 */

undefined1 __stdcall16far FUN_1058_5442(long param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  undefined1 local_3;
  
  local_3 = 1;
  lVar3 = FUN_1060_171f(param_1);
  iVar2 = (int)((ulong)lVar3 >> 0x10);
  if ((((((int)lVar3 == 0 && iVar2 == 0) || (param_1 == lVar3)) ||
       (*(char *)((int)lVar3 + 0xf0) == '\0')) ||
      (cVar1 = FUN_1058_5442(lVar3,param_2), cVar1 == '\0')) &&
     (FUN_1070_3aaf(), *(char *)((int)param_2 + 2) != '\0')) {
    local_3 = 0;
  }
  return local_3;
}


