
/* ==== FUN_1050_2122 @ 1050:2122 ==== 
 * signature: undefined __stdcall16far FUN_1050_2122(undefined4 * param_1, int param_2, uint param_3, undefined2 param_4, undefined2 param_5)
 * body: 1050:2122-1050:216b
 */

void __stdcall16far
FUN_1050_2122(undefined4 *param_1,int param_2,uint param_3,undefined2 param_4,undefined2 param_5)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  puVar5 = param_1;
  (*(code *)*puVar1)();
  FUN_1050_225c(param_1,1);
  uVar4 = *(undefined2 *)((undefined4 *)param_1 + 1);
  uVar3 = CONCAT22(param_5,param_4);
  uVar2 = FUN_1050_0cb6(param_2,param_3);
  SETPIXEL(0x1050,uVar2,uVar3);
  puVar1 = (undefined2 *)((int)*param_1 + 0xc);
  (*(code *)*puVar1)((undefined2 *)&DAT_1078_13b0,param_1,uVar4,puVar5);
  return;
}


