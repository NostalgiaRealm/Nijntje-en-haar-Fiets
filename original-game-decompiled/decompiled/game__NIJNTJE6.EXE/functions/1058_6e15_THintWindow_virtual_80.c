
/* ==== THintWindow_virtual_80 @ 1058:6e15 ==== 
 * signature: undefined __stdcall16far THintWindow_virtual_80(undefined4 * param_1, byte * param_2, undefined1 * param_3)
 * body: 1058:6e15-1058:6efe
 */

void __stdcall16far THintWindow_virtual_80(undefined4 *param_1,byte *param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  int *piVar2;
  undefined2 uVar3;
  int iVar4;
  undefined1 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined4 uVar9;
  int local_a;
  int local_8;
  int local_4;
  
  piVar6 = &local_a;
  puVar5 = (undefined1 *)param_3;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    piVar2 = piVar6;
    piVar6 = (int *)((int)piVar6 + 1);
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *(undefined1 *)piVar2 = *puVar1;
  }
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  puVar7 = (undefined4 *)param_1;
  FUN_1058_1e39(param_1,param_2);
  FUN_1058_1885(param_1,(int *)CONCAT22(unaff_SS,&local_a));
  uVar3 = FUN_1060_5c49();
  uVar9 = CONCAT22(uVar3,local_8 + *(int *)(puVar7 + 9));
  if (SCARRY2(local_8,*(int *)(puVar7 + 9))) {
    uVar9 = FUN_1070_2888(0x1060);
  }
  if ((int)((ulong)uVar9 >> 0x10) < (int)uVar9) {
    iVar4 = FUN_1060_5c49();
    local_8 = iVar4 - *(int *)(puVar7 + 9);
    if (SBORROW2(iVar4,*(int *)(puVar7 + 9))) {
      local_8 = FUN_1070_2888(0x1060);
    }
  }
  uVar3 = FUN_1060_5c5e();
  uVar9 = CONCAT22(uVar3,local_a + *(int *)((int)puVar7 + 0x22));
  if (SCARRY2(local_a,*(int *)((int)puVar7 + 0x22))) {
    uVar9 = FUN_1070_2888(0x1060);
  }
  if ((int)((ulong)uVar9 >> 0x10) < (int)uVar9) {
    iVar4 = FUN_1060_5c5e();
    local_a = iVar4 - *(int *)((int)puVar7 + 0x22);
    if (SBORROW2(iVar4,*(int *)((int)puVar7 + 0x22))) {
      local_a = FUN_1070_2888(0x1060);
    }
  }
  if (local_a < 0) {
    local_a = 0;
  }
  if (local_4 < 0) {
    local_4 = 0;
  }
  FUN_1058_64ed(param_1);
  SETWINDOWPOS(0x1058,0x51,0,0,local_8,local_a,0xffff);
  return;
}


