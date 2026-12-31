
/* ==== FUN_1050_1e0e @ 1050:1e0e ==== 
 * signature: undefined __stdcall16far FUN_1050_1e0e(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1050:1e0e-1050:1e4a
 */

void __stdcall16far FUN_1050_1e0e(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  puVar3 = param_1;
  (*(code *)*puVar1)();
  FUN_1050_225c(param_1,5);
  uVar2 = *(undefined2 *)((undefined4 *)param_1 + 1);
  LINETO(0x1050,param_2,param_3);
  puVar1 = (undefined2 *)((int)*param_1 + 0xc);
  (*(code *)*puVar1)((undefined2 *)&DAT_1078_13b0,param_1,uVar2,puVar3);
  return;
}


