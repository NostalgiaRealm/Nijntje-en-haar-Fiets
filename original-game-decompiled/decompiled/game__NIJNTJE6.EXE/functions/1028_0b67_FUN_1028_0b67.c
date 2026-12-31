
/* ==== FUN_1028_0b67 @ 1028:0b67 ==== 
 * signature: undefined __stdcall16far FUN_1028_0b67(undefined4 * param_1)
 * body: 1028:0b67-1028:0bc2
 */

void __stdcall16far FUN_1028_0b67(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  
  FUN_1070_288e();
  puVar5 = (undefined2 *)&DAT_1078_1028;
  iVar2 = FUN_1028_0b1e(param_1);
  iVar4 = *(int *)((int)(undefined4 *)param_1 + 0x17f);
  iVar3 = iVar4 + -1;
  if (SBORROW2(iVar4,1)) {
    puVar5 = (undefined2 *)0x1070;
    iVar3 = FUN_1070_2888(0x1028);
  }
  iVar4 = (int)((long)iVar3 * (long)iVar2);
  puVar6 = puVar5;
  if ((long)iVar4 != (long)iVar3 * (long)iVar2) {
    puVar6 = (undefined2 *)0x1070;
    iVar4 = FUN_1070_2888((int)puVar5);
  }
  if (SCARRY2(iVar4,1)) {
    FUN_1070_2888((int)puVar6);
  }
  FUN_1058_17ed(param_1);
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)(0x1058,param_1);
  return;
}


