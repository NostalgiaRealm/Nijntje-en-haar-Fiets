
/* ==== FUN_1020_33ad @ 1020:33ad ==== 
 * signature: undefined __stdcall16far FUN_1020_33ad(undefined4 param_1)
 * body: 1020:33ad-1020:35f0
 */

/* WARNING: Removing unreachable block (ram,0x10203425) */

void __stdcall16far FUN_1020_33ad(undefined4 param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 *puVar9;
  long lVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  int *piVar14;
  undefined4 uVar15;
  
  uVar15 = 0x33b8;
  FUN_1070_288e();
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar7 = (int)param_1;
  if (*(char *)(iVar7 + 0xd5) != '\0') {
    *(undefined1 *)(iVar7 + 0xd5) = 0;
    *(undefined2 *)(iVar7 + 0xcd) = 0;
    *(undefined2 *)(iVar7 + 0xcf) = 0;
    uVar15 = CONCAT22(uVar8,iVar7 + 0xa3);
    *(undefined2 *)(iVar7 + 0xa5) = 0;
    puVar3 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar7 + 0xc4) + 0x18);
    uVar4 = (*(code *)*puVar3)(0x1070,(undefined4 *)(undefined4 *)*(undefined4 *)(iVar7 + 0xc4));
    *(undefined2 *)((int)uVar15 + 6) = uVar4;
  }
  uVar5 = (uint)*(char *)(iVar7 + 0xc9);
  uVar2 = (uint)CARRY2(uVar5,*(uint *)(iVar7 + 0xcd));
  iVar6 = ((int)uVar5 >> 0xf) + *(int *)(iVar7 + 0xcf);
  lVar10 = CONCAT22(iVar6 + uVar2,uVar5 + *(uint *)(iVar7 + 0xcd));
  if (SCARRY2((int)uVar5 >> 0xf,*(int *)(iVar7 + 0xcf)) != SCARRY2(iVar6,uVar2)) {
    lVar10 = FUN_1070_2888(0x1070);
  }
  if (lVar10 < 0x65) {
    uVar5 = (uint)*(char *)(iVar7 + 0xc9);
    puVar1 = (uint *)(iVar7 + 0xcd);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar5;
    *(int *)(iVar7 + 0xcf) =
         *(int *)(iVar7 + 0xcf) + ((int)uVar5 >> 0xf) + (uint)CARRY2(uVar2,uVar5);
    puVar11 = (undefined4 *)*(undefined4 *)(iVar7 + 0xc4);
    puVar3 = (undefined2 *)((int)*puVar11 + 0x1c);
    uVar4 = (*(code *)*puVar3)(0x1070,(undefined4 *)puVar11,(int)((ulong)puVar11 >> 0x10),uVar15);
    *(undefined2 *)(iVar7 + 0xa7) = uVar4;
    puVar11 = (undefined4 *)*(undefined4 *)(iVar7 + 0xc4);
    puVar3 = (undefined2 *)((int)*puVar11 + 0x1c);
    uVar4 = (*(code *)*puVar3)(0x1070,(undefined4 *)puVar11,(int)((ulong)puVar11 >> 0x10),
                               *(undefined2 *)(iVar7 + 0xcd));
    puVar9 = (undefined2 *)&DAT_1078_13b0;
    uVar4 = MULDIV(0x1070,100,uVar4);
    *(undefined2 *)(iVar7 + 0xa3) = uVar4;
    iVar6 = 100 - *(char *)(iVar7 + 0xc9);
    if (SBORROW2(100,(int)*(char *)(iVar7 + 0xc9))) {
      puVar9 = (undefined2 *)0x1070;
      iVar6 = FUN_1070_2888(0x13b0);
    }
    puVar11 = (undefined4 *)*(undefined4 *)(iVar7 + 0xc4);
    puVar3 = (undefined2 *)((int)*puVar11 + 0x1c);
    uVar4 = (*(code *)*puVar3)(puVar9,(undefined4 *)puVar11,(int)((ulong)puVar11 >> 0x10),iVar6);
    uVar4 = MULDIV(puVar9,100,uVar4);
    *(undefined2 *)(iVar7 + 0xaf) = uVar4;
    iVar6 = (int)*(char *)(iVar7 + 0xc9) >> 0xf;
    if (SBORROW2(*(int *)(iVar7 + 0xcf),iVar6) !=
        SBORROW2(*(int *)(iVar7 + 0xcf) - iVar6,
                 (uint)(*(uint *)(iVar7 + 0xcd) < (uint)(int)*(char *)(iVar7 + 0xc9)))) {
      FUN_1070_2888(0x13b0);
    }
    puVar3 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar7 + 0xc4) + 0x1c);
    (*(code *)*puVar3)();
    uVar4 = MULDIV();
    *(undefined2 *)(iVar7 + 0xab) = uVar4;
    piVar14 = (int *)CONCAT22(uVar8,(int *)(iVar7 + 0xa3));
    puVar11 = (undefined4 *)FUN_1050_5d6c(*(undefined4 *)(iVar7 + 0x9f));
    piVar13 = (int *)CONCAT22(uVar8,(int *)(iVar7 + 0xab));
    puVar12 = (undefined4 *)FUN_1050_5d6c(*(undefined4 *)(iVar7 + 0x9f));
    FUN_1050_1b67(puVar12,piVar13,puVar11,piVar14);
    puVar11 = (undefined4 *)*(undefined4 *)(iVar7 + 0xc4);
    puVar3 = (undefined2 *)((int)*puVar11 + 0x1c);
    uVar4 = (*(code *)*puVar3)(0x1050,(undefined4 *)puVar11,(int)((ulong)puVar11 >> 0x10),
                               *(undefined2 *)(iVar7 + 0xcd));
    uVar4 = MULDIV(0x1050,100,uVar4);
    *(undefined2 *)(iVar7 + 0xa7) = uVar4;
    *(undefined2 *)(iVar7 + 0xa3) = 0;
    puVar11 = (undefined4 *)*(undefined4 *)(iVar7 + 0xc4);
    puVar3 = (undefined2 *)((int)*puVar11 + 0x1c);
    uVar4 = (*(code *)*puVar3)((undefined2 *)&DAT_1078_13b0,(undefined4 *)puVar11,
                               (int)((ulong)puVar11 >> 0x10));
    *(undefined2 *)(iVar7 + 0xaf) = uVar4;
    if (SBORROW2(0,*(int *)(iVar7 + 0xcf)) !=
        SBORROW2(-*(int *)(iVar7 + 0xcf),(uint)(100 < *(uint *)(iVar7 + 0xcd)))) {
      FUN_1070_2888(0x13b0);
    }
    puVar3 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar7 + 0xc4) + 0x1c);
    (*(code *)*puVar3)();
    uVar4 = MULDIV();
    *(undefined2 *)(iVar7 + 0xab) = uVar4;
    piVar14 = (int *)CONCAT22(uVar8,(int *)(iVar7 + 0xa3));
    puVar11 = (undefined4 *)FUN_1050_5d6c(*(undefined4 *)(iVar7 + 0xc4));
    piVar13 = (int *)CONCAT22(uVar8,(int *)(iVar7 + 0xab));
    puVar12 = (undefined4 *)FUN_1050_5d6c(*(undefined4 *)(iVar7 + 0x9f));
    FUN_1050_1b67(puVar12,piVar13,puVar11,piVar14);
  }
  else {
    FUN_1020_1c0e(param_1);
  }
  return;
}


