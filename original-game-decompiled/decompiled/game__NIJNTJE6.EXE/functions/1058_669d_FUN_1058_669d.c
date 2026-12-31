
/* ==== FUN_1058_669d @ 1058:669d ==== 
 * signature: undefined __stdcall16far FUN_1058_669d(undefined4 param_1, int param_2)
 * body: 1058:669d-1058:66c4
 */

void __stdcall16far FUN_1058_669d(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(byte *)((int)param_1 + 0x28) & 8) == 0) {
    FUN_1058_6612(param_1,param_2);
  }
  else {
    *(int *)((int)param_1 + 0xa8) = param_2;
  }
  return;
}


