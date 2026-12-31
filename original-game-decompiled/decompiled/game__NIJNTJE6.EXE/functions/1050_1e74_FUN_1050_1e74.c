
/* ==== FUN_1050_1e74 @ 1050:1e74 ==== 
 * signature: undefined __stdcall16far FUN_1050_1e74(undefined4 * param_1, int param_2, undefined4 param_3)
 * body: 1050:1e74-1050:1ebd
 */

void __stdcall16far FUN_1050_1e74(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  puVar5 = param_1;
  (*(code *)*puVar1)();
  uVar3 = 0x1050;
  FUN_1050_225c(param_1,0xd);
  uVar4 = *(undefined2 *)((undefined4 *)param_1 + 1);
  iVar2 = param_2 + 1;
  if (param_2 == -1) {
    uVar3 = 0x1070;
    iVar2 = FUN_1070_2888(0x1050);
  }
  POLYLINE(uVar3,iVar2,param_3);
  puVar1 = (undefined2 *)((int)*param_1 + 0xc);
  (*(code *)*puVar1)((undefined2 *)&DAT_1078_13b0,param_1,uVar4,puVar5);
  return;
}


