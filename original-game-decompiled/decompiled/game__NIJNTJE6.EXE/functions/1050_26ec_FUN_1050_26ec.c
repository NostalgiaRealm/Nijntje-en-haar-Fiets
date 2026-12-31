
/* ==== FUN_1050_26ec @ 1050:26ec ==== 
 * signature: undefined2 __stdcall16near FUN_1050_26ec(undefined4 param_1)
 * body: 1050:26ec-1050:28b1
 */

undefined2 FUN_1050_26ec(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined2 uVar5;
  uint uVar6;
  undefined2 uVar7;
  int iVar8;
  undefined2 uVar9;
  int unaff_CS;
  int iVar10;
  int iVar11;
  undefined2 *puVar12;
  undefined2 *puVar13;
  undefined2 *puVar14;
  undefined2 uVar15;
  undefined1 *puStack_72;
  undefined1 *puStack_70;
  undefined2 uStack_66;
  undefined1 *puStack_64;
  uint local_c;
  int local_a;
  
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  iVar8 = (int)param_1;
  if (*(int *)(iVar8 + 0x20) == 0 && *(int *)(iVar8 + 0x22) == 0) {
    local_a = FUN_1050_26b1(*(int *)(iVar8 + 0xe));
  }
  else {
    local_a = *(int *)(iVar8 + 0x20);
  }
  if (local_a < 3) {
    uVar9 = FUN_1050_28e6();
    return uVar9;
  }
  iVar2 = local_a + -1;
  iVar10 = unaff_CS;
  if (SBORROW2(local_a,1)) {
    iVar10 = 0x1070;
    iVar2 = FUN_1070_2888(unaff_CS);
  }
  iVar3 = (int)((long)iVar2 * 4);
  iVar11 = iVar10;
  if ((long)iVar3 != (long)iVar2 * 4) {
    iVar11 = 0x1070;
    iVar3 = FUN_1070_2888(iVar10);
  }
  iVar2 = iVar3 + 8;
  iVar10 = iVar11;
  if (SCARRY2(iVar3,8)) {
    iVar10 = 0x1070;
    iVar2 = FUN_1070_2888(iVar11);
  }
  uStack_66 = 0x275c;
  puStack_64 = (undefined1 *)iVar10;
  puVar14 = (undefined2 *)FUN_1050_2549(iVar2,iVar2 >> 0xf);
  uVar7 = (undefined2)((ulong)puVar14 >> 0x10);
  puVar1 = (undefined2 *)puVar14;
  uStack_66 = DAT_1078_0c28;
  puStack_70 = (undefined1 *)0x1050;
  puStack_72 = (undefined1 *)0x277f;
  DAT_1078_0c28 = (undefined1 **)&uStack_66;
  puStack_64 = &stack0xfffe;
  FUN_1070_393d(0,iVar2,(undefined1 *)puVar14);
  puVar1[1] = local_a;
  *puVar14 = 0x300;
  puVar4 = (undefined1 *)GETFOCUS();
  uVar5 = GETDC();
  puStack_72 = (undefined1 *)DAT_1078_0c28;
  puVar12 = (undefined2 *)&DAT_1078_13b0;
  DAT_1078_0c28 = &puStack_72;
  uVar15 = uVar5;
  puStack_70 = &stack0xfffe;
  iVar10 = GETDEVICECAPS((undefined2 *)&DAT_1078_13b0,0x68);
  if ((local_a == 0x10) && (0xf < iVar10)) {
    puVar13 = (undefined2 *)&DAT_1078_13b0;
    GETSYSTEMPALETTEENTRIES((undefined2 *)&DAT_1078_13b0,puVar1 + 2,uVar7,8,0);
    iVar8 = iVar10 + -8;
    if (SBORROW2(iVar10,8)) {
      puVar13 = (undefined2 *)0x1070;
      iVar8 = FUN_1070_2888(0x13b0);
    }
    puVar12 = (undefined2 *)&DAT_1078_13b0;
    GETSYSTEMPALETTEENTRIES(puVar13,puVar1 + 0x12,uVar7,8,iVar8);
    DAT_1078_0c28 = (undefined1 **)uVar15;
  }
  else {
    uVar6 = local_a - 1;
    if (SBORROW2(local_a,1)) {
      puVar12 = (undefined2 *)0x1070;
      uVar6 = FUN_1070_2888(0x13b0);
    }
    DAT_1078_0c28 = (undefined1 **)uVar15;
    if (uVar6 < 0x8000) {
      local_c = 0;
      while( true ) {
        *(undefined1 *)(puVar1 + local_c * 2 + 2) = *(undefined1 *)(iVar8 + local_c * 4 + 0x2a);
        *(undefined1 *)((int)puVar1 + local_c * 4 + 5) = *(undefined1 *)(iVar8 + local_c * 4 + 0x29)
        ;
        *(undefined1 *)(puVar1 + local_c * 2 + 3) = *(undefined1 *)(iVar8 + local_c * 4 + 0x28);
        *(undefined1 *)((int)puVar1 + local_c * 4 + 7) = 0;
        if (local_c == uVar6) break;
        local_c = local_c + 1;
      }
    }
  }
  puStack_70 = (undefined1 *)0x28be;
  puStack_72 = puVar4;
  uVar9 = RELEASEDC(puVar12,uVar5);
  return uVar9;
}


