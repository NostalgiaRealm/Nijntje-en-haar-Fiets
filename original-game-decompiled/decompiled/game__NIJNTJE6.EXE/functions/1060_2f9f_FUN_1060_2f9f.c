
/* ==== FUN_1060_2f9f @ 1060:2f9f ==== 
 * signature: undefined __stdcall16far FUN_1060_2f9f(undefined4 * param_1, undefined2 param_2)
 * body: 1060:2f9f-1060:2fc6
 */

void __stdcall16far FUN_1060_2f9f(undefined4 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(byte *)((undefined4 *)param_1 + 10) & 8) == 0) {
    FUN_1058_196c(param_1,param_2);
  }
  else {
    *(undefined2 *)((undefined4 *)param_1 + 0x48) = param_2;
  }
  return;
}


