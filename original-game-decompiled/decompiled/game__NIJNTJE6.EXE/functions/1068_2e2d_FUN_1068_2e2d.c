
/* ==== FUN_1068_2e2d @ 1068:2e2d ==== 
 * signature: undefined __stdcall16far FUN_1068_2e2d(undefined4 param_1)
 * body: 1068:2e2d-1068:2ec5
 */

void __stdcall16far FUN_1068_2e2d(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  int unaff_CS;
  undefined2 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined4 *puVar11;
  undefined2 uVar12;
  ulong uVar13;
  uint local_4;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  if (*(int *)(iVar5 + 0x1e) == 0 && *(int *)(iVar5 + 0x20) == 0) {
    FUN_1068_2ed1();
    return;
  }
  uVar13 = ZEXT24(DAT_1078_0c28);
  iVar1 = *(int *)((int)*(undefined4 *)(iVar5 + 0x1e) + 8);
  uVar2 = iVar1 - 1;
  DAT_1078_0c28 = &stack0xffee;
  if (SBORROW2(iVar1,1)) {
    DAT_1078_0c28 = &stack0xffee;
    uVar2 = FUN_1070_2888(unaff_CS);
  }
  uVar12 = (int)uVar13;
  if (uVar2 < 0x8000) {
    local_4 = 0;
    while( true ) {
      puVar7 = (undefined2 *)FUN_1068_0de7((undefined4 *)*(undefined4 *)(iVar5 + 0x1e),local_4);
      uVar4 = (undefined2)((ulong)puVar7 >> 0x10);
      puVar3 = (undefined2 *)puVar7;
      uVar12 = puVar3[1];
      puVar11 = (undefined4 *)*puVar7;
      uVar10 = puVar3[3];
      puVar9 = (undefined4 *)puVar3[2];
      uVar8 = FUN_1068_4fc5(*(undefined4 *)(iVar5 + 0x12),(byte *)CONCAT22(uVar4,puVar3 + 4));
      FUN_1028_3bac((int)uVar8,(int)((ulong)uVar8 >> 0x10),(undefined4 *)CONCAT22(uVar10,puVar9),
                    (undefined4 *)CONCAT22(uVar12,puVar11));
      uVar12 = (int)uVar13;
      if (local_4 == uVar2) break;
      local_4 = local_4 + 1;
    }
  }
  DAT_1078_0c28 = (undefined1 *)uVar12;
  FUN_1068_2ed5(param_1);
  return;
}


