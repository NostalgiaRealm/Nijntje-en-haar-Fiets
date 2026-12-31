
/* ==== FUN_1058_1c76 @ 1058:1c76 ==== 
 * signature: undefined __stdcall16far FUN_1058_1c76(undefined4 * param_1, int param_2, int param_3)
 * body: 1058:1c76-1058:1ce6
 */

void __stdcall16far FUN_1058_1c76(undefined4 *param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  undefined1 local_a [4];
  int local_6;
  int local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)((int)*param_1 + 0x34);
  puVar5 = param_1;
  (*(code *)*puVar1)();
  FUN_1070_32c3(8,(undefined1 *)CONCAT22(unaff_SS,local_a),(undefined1 *)puVar5);
  iVar3 = *(int *)((int)(undefined4 *)param_1 + 0x22);
  iVar2 = iVar3 - local_6;
  if (SBORROW2(iVar3,local_6)) {
    iVar2 = FUN_1070_2888(0x1070);
  }
  if (SCARRY2(iVar2,param_2)) {
    FUN_1070_2888(0x1070);
  }
  iVar3 = *(int *)((undefined4 *)param_1 + 9);
  iVar2 = iVar3 - local_4;
  if (SBORROW2(iVar3,local_4)) {
    iVar2 = FUN_1070_2888(0x1070);
  }
  iVar3 = iVar2 + param_3;
  if (SCARRY2(iVar2,param_3)) {
    iVar3 = FUN_1070_2888(0x1070);
  }
  puVar1 = (undefined2 *)((int)*param_1 + 0x4c);
  (*(code *)*puVar1)(0x1070,param_1,iVar3);
  return;
}


