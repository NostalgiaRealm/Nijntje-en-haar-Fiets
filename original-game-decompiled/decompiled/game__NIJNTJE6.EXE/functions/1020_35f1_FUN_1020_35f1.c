
/* ==== FUN_1020_35f1 @ 1020:35f1 ==== 
 * signature: undefined __stdcall16far FUN_1020_35f1(undefined4 param_1)
 * body: 1020:35f1-1020:3835
 */

/* WARNING: Removing unreachable block (ram,0x10203669) */

void __stdcall16far FUN_1020_35f1(undefined4 param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  undefined2 uVar13;
  long lVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  int *piVar18;
  int *piVar19;
  
  FUN_1070_288e();
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  iVar9 = (int)param_1;
  if (*(char *)(iVar9 + 0xd5) != '\0') {
    *(undefined1 *)(iVar9 + 0xd5) = 0;
    *(undefined2 *)(iVar9 + 0xcd) = 0;
    *(undefined2 *)(iVar9 + 0xcf) = 0;
    *(undefined2 *)(iVar9 + 0xa5) = 0;
    puVar3 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar9 + 0xc4) + 0x18);
    uVar4 = (*(code *)*puVar3)(0x1070,(undefined4 *)(undefined4 *)*(undefined4 *)(iVar9 + 0xc4));
    *(undefined2 *)(iVar9 + 0xa9) = uVar4;
  }
  uVar5 = (uint)*(char *)(iVar9 + 0xc9);
  uVar2 = (uint)CARRY2(uVar5,*(uint *)(iVar9 + 0xcd));
  iVar6 = ((int)uVar5 >> 0xf) + *(int *)(iVar9 + 0xcf);
  lVar14 = CONCAT22(iVar6 + uVar2,uVar5 + *(uint *)(iVar9 + 0xcd));
  if (SCARRY2((int)uVar5 >> 0xf,*(int *)(iVar9 + 0xcf)) != SCARRY2(iVar6,uVar2)) {
    lVar14 = FUN_1070_2888(0x1070);
  }
  if (lVar14 < 0x65) {
    uVar5 = (uint)*(char *)(iVar9 + 0xc9);
    puVar1 = (uint *)(iVar9 + 0xcd);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar5;
    *(int *)(iVar9 + 0xcf) =
         *(int *)(iVar9 + 0xcf) + ((int)uVar5 >> 0xf) + (uint)CARRY2(uVar2,uVar5);
    iVar6 = 100 - *(uint *)(iVar9 + 0xcd);
    if (SBORROW2(0,*(int *)(iVar9 + 0xcf)) !=
        SBORROW2(-*(int *)(iVar9 + 0xcf),(uint)(100 < *(uint *)(iVar9 + 0xcd)))) {
      iVar6 = FUN_1070_2888(0x1070);
    }
    puVar16 = (undefined4 *)*(undefined4 *)(iVar9 + 0xc4);
    puVar3 = (undefined2 *)((int)*puVar16 + 0x1c);
    uVar4 = (*(code *)*puVar3)(0x1070,(undefined4 *)puVar16,(int)((ulong)puVar16 >> 0x10),iVar6);
    puVar11 = (undefined2 *)&DAT_1078_13b0;
    uVar4 = MULDIV(0x1070,100,uVar4);
    *(undefined2 *)(iVar9 + 0xa7) = uVar4;
    *(undefined2 *)(iVar9 + 0xa3) = 0;
    uVar5 = (uint)*(char *)(iVar9 + 0xc9);
    iVar7 = (int)uVar5 >> 0xf;
    uVar2 = (uint)(100 < *(uint *)(iVar9 + 0xcd));
    iVar6 = -*(int *)(iVar9 + 0xcf);
    uVar15 = CONCAT22(iVar6 - uVar2,100 - *(uint *)(iVar9 + 0xcd));
    if (SBORROW2(0,*(int *)(iVar9 + 0xcf)) != SBORROW2(iVar6,uVar2)) {
      puVar11 = (undefined2 *)0x1070;
      uVar15 = FUN_1070_2888(0x13b0);
    }
    iVar8 = (int)((ulong)uVar15 >> 0x10);
    iVar6 = (uint)uVar15 + uVar5;
    puVar12 = puVar11;
    if (SCARRY2(iVar8,iVar7) != SCARRY2(iVar8 + iVar7,(uint)CARRY2((uint)uVar15,uVar5))) {
      puVar12 = (undefined2 *)0x1070;
      iVar6 = FUN_1070_2888((int)puVar11);
    }
    puVar16 = (undefined4 *)*(undefined4 *)(iVar9 + 0xc4);
    puVar3 = (undefined2 *)((int)*puVar16 + 0x1c);
    uVar4 = (*(code *)*puVar3)(puVar12,(undefined4 *)puVar16,(int)((ulong)puVar16 >> 0x10),iVar6);
    uVar4 = MULDIV(puVar12,100,uVar4);
    *(undefined2 *)(iVar9 + 0xaf) = uVar4;
    puVar3 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar9 + 0xc4) + 0x1c);
    (*(code *)*puVar3)();
    uVar4 = MULDIV();
    *(undefined2 *)(iVar9 + 0xab) = uVar4;
    piVar19 = (int *)CONCAT22(uVar10,(int *)(iVar9 + 0xa3));
    puVar16 = (undefined4 *)FUN_1050_5d6c(*(undefined4 *)(iVar9 + 0x9f));
    piVar18 = (int *)CONCAT22(uVar10,(int *)(iVar9 + 0xab));
    puVar17 = (undefined4 *)FUN_1050_5d6c(*(undefined4 *)(iVar9 + 0x9f));
    uVar13 = 0x1050;
    FUN_1050_1b67(puVar17,piVar18,puVar16,piVar19);
    puVar16 = (undefined4 *)*(undefined4 *)(iVar9 + 0xc4);
    puVar3 = (undefined2 *)((int)*puVar16 + 0x1c);
    uVar4 = (*(code *)*puVar3)();
    *(undefined2 *)(iVar9 + 0xa7) = uVar4;
    iVar6 = 100 - *(uint *)(iVar9 + 0xcd);
    if (SBORROW2(0,*(int *)(iVar9 + 0xcf)) !=
        SBORROW2(-*(int *)(iVar9 + 0xcf),(uint)(100 < *(uint *)(iVar9 + 0xcd)))) {
      uVar13 = 0x1070;
      iVar6 = FUN_1070_2888(0x1050);
    }
    puVar17 = (undefined4 *)*(undefined4 *)(iVar9 + 0xc4);
    puVar3 = (undefined2 *)((int)*puVar17 + 0x1c);
    uVar4 = (*(code *)*puVar3)(uVar13,(undefined4 *)puVar17,(int)((ulong)puVar17 >> 0x10),iVar6,
                               puVar16);
    uVar4 = MULDIV(uVar13,100,uVar4);
    *(undefined2 *)(iVar9 + 0xa3) = uVar4;
    puVar3 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar9 + 0xc4) + 0x1c);
    (*(code *)*puVar3)();
    uVar4 = MULDIV();
    *(undefined2 *)(iVar9 + 0xaf) = uVar4;
    *(undefined2 *)(iVar9 + 0xab) = 0;
    piVar19 = (int *)CONCAT22(uVar10,(int *)(iVar9 + 0xa3));
    puVar16 = (undefined4 *)FUN_1050_5d6c(*(undefined4 *)(iVar9 + 0xc4));
    piVar18 = (int *)CONCAT22(uVar10,(int *)(iVar9 + 0xab));
    puVar17 = (undefined4 *)FUN_1050_5d6c(*(undefined4 *)(iVar9 + 0x9f));
    FUN_1050_1b67(puVar17,piVar18,puVar16,piVar19);
  }
  else {
    FUN_1020_1c0e(param_1);
  }
  return;
}


