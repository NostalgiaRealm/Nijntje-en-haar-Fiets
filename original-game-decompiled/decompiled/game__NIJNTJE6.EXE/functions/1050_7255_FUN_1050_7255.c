
/* ==== FUN_1050_7255 @ 1050:7255 ==== 
 * signature: undefined __stdcall16far FUN_1050_7255(undefined4 param_1, int param_2, int param_3, int param_4, undefined4 * param_5)
 * body: 1050:7255-1050:7405
 */

void __stdcall16far
FUN_1050_7255(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 *param_5)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  undefined2 unaff_SS;
  undefined4 uVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined2 uVar13;
  char local_1c;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a [3];
  undefined2 local_4;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  iVar8 = 0x1068;
  uVar10 = FUN_1068_0de7((undefined4 *)*(undefined4 *)(iVar4 + 0x16),param_2);
  iVar3 = (int)uVar10;
  local_12 = param_4;
  local_10 = param_3;
  local_e = param_4 + *(int *)(iVar4 + 4);
  if (SCARRY2(param_4,*(int *)(iVar4 + 4))) {
    iVar8 = 0x1070;
    local_e = FUN_1070_2888(0x1068);
  }
  local_c = param_3 + *(int *)(iVar4 + 6);
  iVar9 = iVar8;
  if (SCARRY2(param_3,*(int *)(iVar4 + 6))) {
    iVar9 = 0x1070;
    local_c = FUN_1070_2888(iVar8);
  }
  local_a[1] = 0;
  local_a[2] = iVar3 + *(int *)(iVar4 + 4);
  local_a[0] = iVar3;
  if (SCARRY2(iVar3,*(int *)(iVar4 + 4))) {
    local_a[2] = FUN_1070_2888(iVar9);
  }
  local_4 = *(undefined2 *)(iVar4 + 6);
  uVar7 = (undefined2)((ulong)param_5 >> 0x10);
  puVar5 = (undefined4 *)param_5;
  local_1c = (char)((ulong)uVar10 >> 0x10);
  if (local_1c == '\0') {
    uVar1 = *(undefined2 *)((int)puVar5 + 0x17);
    uVar2 = *(undefined2 *)((int)puVar5 + 0x19);
    piVar12 = &local_12;
    uVar13 = unaff_SS;
    puVar11 = (undefined4 *)FUN_1050_5d6c(*(undefined4 *)(iVar4 + 0xe));
    FUN_1050_1b67(param_5,(int *)CONCAT22(unaff_SS,local_a),puVar11,(int *)CONCAT22(uVar13,piVar12))
    ;
    *(undefined2 *)((int)puVar5 + 0x17) = uVar1;
    *(undefined2 *)((int)puVar5 + 0x19) = uVar2;
  }
  else {
    uVar1 = *(undefined2 *)((int)puVar5 + 0x17);
    uVar2 = *(undefined2 *)((int)puVar5 + 0x19);
    *(undefined2 *)((int)puVar5 + 0x17) = 0xc6;
    *(undefined2 *)((int)puVar5 + 0x19) = 0x88;
    FUN_1050_216c(param_5);
    uVar10 = SETTEXTCOLOR(0x1050,0,0);
    FUN_1050_216c(param_5);
    SETBKCOLOR(0x1050,0xffff,0xff);
    piVar12 = &local_12;
    uVar13 = unaff_SS;
    puVar11 = (undefined4 *)FUN_1050_5d6c(*(undefined4 *)(iVar4 + 0x12));
    FUN_1050_1b67(param_5,(int *)CONCAT22(unaff_SS,local_a),puVar11,(int *)CONCAT22(uVar13,piVar12))
    ;
    *(undefined2 *)((int)puVar5 + 0x17) = 0x46;
    *(undefined2 *)((int)puVar5 + 0x19) = 0x66;
    piVar12 = &local_12;
    uVar13 = unaff_SS;
    puVar11 = (undefined4 *)FUN_1050_5d6c(*(undefined4 *)(iVar4 + 0xe));
    FUN_1050_1b67(param_5,(int *)CONCAT22(unaff_SS,local_a),puVar11,(int *)CONCAT22(uVar13,piVar12))
    ;
    *(undefined2 *)((int)puVar5 + 0x17) = uVar1;
    *(undefined2 *)((int)puVar5 + 0x19) = uVar2;
    FUN_1050_216c(param_5);
    SETTEXTCOLOR(0x1050,uVar10);
    FUN_1050_216c(param_5);
    SETBKCOLOR();
  }
  return;
}


