
/* ==== FUN_1050_1d29 @ 1050:1d29 ==== 
 * signature: undefined __stdcall16far FUN_1050_1d29(undefined4 * param_1, undefined4 param_2)
 * body: 1050:1d29-1050:1d73
 */

void __stdcall16far FUN_1050_1d29(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  (*(code *)*puVar1)();
  FUN_1050_225c(param_1,9);
  uVar2 = FUN_1050_16c8(*(undefined4 *)((int)(undefined4 *)param_1 + 0xf));
  FILLRECT(0x1050,uVar2,param_2);
  puVar1 = (undefined2 *)((int)*param_1 + 0xc);
  (*(code *)*puVar1)();
  return;
}


