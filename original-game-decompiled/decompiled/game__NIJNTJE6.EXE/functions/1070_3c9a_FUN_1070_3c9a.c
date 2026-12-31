
/* ==== FUN_1070_3c9a @ 1070:3c9a ==== 
 * signature: int __stdcall16far FUN_1070_3c9a(undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 1070:3c9a-1070:3cb7
 */

int __stdcall16far FUN_1070_3c9a(undefined2 param_1,undefined2 param_2,long param_3)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = 0;
  if (param_3 != 0) {
    bVar2 = true;
    iVar1 = FUN_1070_3cde();
    if (bVar2) {
      iVar1 = iVar1 + 1;
    }
  }
  return iVar1;
}


