
/* ==== FUN_1050_1d74 @ 1050:1d74 ==== 
 * signature: undefined __stdcall16far FUN_1050_1d74(undefined4 * param_1, char param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6)
 * body: 1050:1d74-1050:1dc2
 */

void __stdcall16far
FUN_1050_1d74(undefined4 *param_1,char param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  puVar3 = param_1;
  (*(code *)*puVar1)();
  FUN_1050_225c(param_1,9);
  uVar2 = *(undefined2 *)((undefined4 *)param_1 + 1);
  EXTFLOODFILL(0x1050,*(undefined2 *)(param_2 * 2 + 0x690),param_3,param_4,param_5,param_6);
  puVar1 = (undefined2 *)((int)*param_1 + 0xc);
  (*(code *)*puVar1)((undefined2 *)&DAT_1078_13b0,param_1,uVar2,puVar3);
  return;
}


