
/* ==== FUN_1050_1ced @ 1050:1ced ==== 
 * signature: undefined __stdcall16far FUN_1050_1ced(undefined4 * param_1, undefined4 param_2)
 * body: 1050:1ced-1050:1d28
 */

void __stdcall16far FUN_1050_1ced(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  puVar3 = param_1;
  (*(code *)*puVar1)();
  FUN_1050_225c(param_1,1);
  uVar2 = *(undefined2 *)((undefined4 *)param_1 + 1);
  DRAWFOCUSRECT(0x1050,param_2);
  puVar1 = (undefined2 *)((int)*param_1 + 0xc);
  (*(code *)*puVar1)((undefined2 *)&DAT_1078_13b0,param_1,uVar2,puVar3);
  return;
}


