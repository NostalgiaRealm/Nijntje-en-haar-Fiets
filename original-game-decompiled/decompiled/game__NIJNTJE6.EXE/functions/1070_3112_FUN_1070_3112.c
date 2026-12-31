
/* ==== FUN_1070_3112 @ 1070:3112 ==== 
 * signature: undefined __stdcall16far FUN_1070_3112(undefined2 param_1, undefined2 param_2, int * param_3)
 * body: 1070:3112-1070:314b
 */

void __stdcall16far FUN_1070_3112(undefined2 param_1,undefined2 param_2,int *param_3)

{
  int *piVar1;
  undefined2 uVar2;
  
  DAT_1078_0c28 = param_1;
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  piVar1 = (int *)param_3;
  if (*param_3 == 0) {
    if (DAT_1078_13b4 != 0) {
      DAT_1078_13b8 = 3;
      DAT_1078_13ba = piVar1[1];
      DAT_1078_13bc = piVar1[2];
      FUN_1070_314c();
    }
    (*(code *)piVar1[1])();
  }
  return;
}


