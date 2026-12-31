
/* ==== FUN_1038_1a52 @ 1038:1a52 ==== 
 * signature: int __stdcall16far FUN_1038_1a52(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1038:1a52-1038:1a89
 */

int __stdcall16far
FUN_1038_1a52(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_1038_19b4(param_1);
  FUN_1050_7109(param_1,param_2,param_3,param_4,param_5,iVar2);
  piVar1 = (int *)((int)param_1 + 0x1e);
  *piVar1 = *piVar1 + 1;
  return iVar2;
}


