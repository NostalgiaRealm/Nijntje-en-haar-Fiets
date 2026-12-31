
/* ==== FUN_1050_1dc3 @ 1050:1dc3 ==== 
 * signature: undefined __stdcall16far FUN_1050_1dc3(undefined4 * param_1, undefined4 param_2)
 * body: 1050:1dc3-1050:1e0d
 */

void __stdcall16far FUN_1050_1dc3(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  (*(code *)*puVar1)();
  FUN_1050_225c(param_1,9);
  uVar2 = FUN_1050_16c8(*(undefined4 *)((int)(undefined4 *)param_1 + 0xf));
  FRAMERECT(0x1050,uVar2,param_2);
  puVar1 = (undefined2 *)((int)*param_1 + 0xc);
  (*(code *)*puVar1)();
  return;
}


