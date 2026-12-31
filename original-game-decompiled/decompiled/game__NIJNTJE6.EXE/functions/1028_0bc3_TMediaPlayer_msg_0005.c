
/* ==== TMediaPlayer_msg_0005 @ 1028:0bc3 ==== 
 * signature: undefined __stdcall16far TMediaPlayer_msg_0005(undefined4 * param_1, undefined4 param_2)
 * body: 1028:0bc3-1028:0cd7
 */

void __stdcall16far TMediaPlayer_msg_0005(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  int local_c;
  int local_a;
  
  FUN_1070_288e();
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar6 = (undefined4 *)param_1;
  TWinControl_msg_0005(param_1);
  puVar8 = (undefined2 *)&DAT_1078_1028;
  iVar2 = FUN_1028_0b1e(param_1);
  iVar3 = *(int *)((int)puVar6 + 0x181) + -1;
  if (SBORROW2(*(int *)((int)puVar6 + 0x181),1)) {
    puVar8 = (undefined2 *)0x1070;
    iVar3 = FUN_1070_2888(0x1028);
  }
  iVar4 = (int)((long)iVar3 * (long)iVar2);
  puVar9 = puVar8;
  if ((long)iVar4 != (long)iVar3 * (long)iVar2) {
    puVar9 = (undefined2 *)0x1070;
    iVar4 = FUN_1070_2888((int)puVar8);
  }
  iVar3 = iVar4 + 1;
  puVar8 = puVar9;
  if (SCARRY2(iVar4,1)) {
    puVar8 = (undefined2 *)0x1070;
    iVar3 = FUN_1070_2888((int)puVar9);
  }
  local_c = *(int *)((int)puVar6 + 0x183);
  iVar4 = *(int *)((int)puVar6 + 0x22) + -1;
  puVar9 = puVar8;
  if (SBORROW2(*(int *)((int)puVar6 + 0x22),1)) {
    puVar9 = (undefined2 *)0x1070;
    iVar4 = FUN_1070_2888((int)puVar8);
  }
  iVar5 = iVar4 / iVar2 + 1;
  puVar8 = puVar9;
  if (SCARRY2(iVar4 / iVar2,1)) {
    puVar8 = (undefined2 *)0x1070;
    iVar5 = FUN_1070_2888((int)puVar9);
  }
  *(int *)((int)puVar6 + 0x17f) = iVar5;
  iVar4 = *(int *)((int)puVar6 + 0x17f) + -1;
  puVar9 = puVar8;
  if (SBORROW2(*(int *)((int)puVar6 + 0x17f),1)) {
    puVar9 = (undefined2 *)0x1070;
    iVar4 = FUN_1070_2888((int)puVar8);
  }
  iVar5 = (int)((long)iVar4 * (long)iVar2);
  puVar8 = puVar9;
  if ((long)iVar5 != (long)iVar4 * (long)iVar2) {
    puVar8 = (undefined2 *)0x1070;
    iVar5 = FUN_1070_2888((int)puVar9);
  }
  local_a = iVar5 + 1;
  puVar9 = puVar8;
  if (SCARRY2(iVar5,1)) {
    puVar9 = (undefined2 *)0x1070;
    local_a = FUN_1070_2888((int)puVar8);
  }
  if (local_a < iVar3) {
    local_a = iVar3;
  }
  if (local_c <= *(int *)(puVar6 + 9)) {
    local_c = *(int *)(puVar6 + 9);
  }
  if ((local_a != *(int *)((int)puVar6 + 0x22)) || (local_c != *(int *)(puVar6 + 9))) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x4c);
    (*(code *)*puVar1)(puVar9,param_1,local_c,local_a,*(undefined2 *)(puVar6 + 8),
                       *(undefined2 *)((int)puVar6 + 0x1e));
  }
  *(undefined2 *)((int)param_2 + 8) = 0;
  *(undefined2 *)((int)param_2 + 10) = 0;
  return;
}


