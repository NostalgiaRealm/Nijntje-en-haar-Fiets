
/* ==== FUN_1068_4474 @ 1068:4474 ==== 
 * signature: undefined __stdcall16far FUN_1068_4474(undefined4 param_1, undefined4 * param_2)
 * body: 1068:4474-1068:4558
 */

void __stdcall16far FUN_1068_4474(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  uint uVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  undefined2 *puStack_18;
  undefined4 uVar10;
  uint local_4;
  
  puStack_18 = (undefined2 *)0x4485;
  uVar10 = FUN_1070_3b6b();
  puStack_18 = (undefined2 *)0x448c;
  uVar10 = FUN_1028_3968(uVar10);
  iVar1 = *(int *)((int)uVar10 + 8);
  if (iVar1 < 1) {
    FUN_1068_4575();
    return;
  }
  if ((long)(int)((long)iVar1 * 4) != (long)iVar1 * 4) {
    FUN_1070_2888(0x1028);
  }
  puVar9 = (undefined2 *)FUN_1070_25cc();
  uVar7 = (undefined2)((ulong)puVar9 >> 0x10);
  puVar4 = (undefined2 *)puVar9;
  puStack_18 = DAT_1078_0c28;
  DAT_1078_0c28 = &puStack_18;
  uVar10 = FUN_1070_3b6b();
  puVar8 = (undefined2 *)&DAT_1078_1028;
  FUN_1028_3a6b(puVar9,uVar10);
  uVar5 = iVar1 - 1;
  if (SBORROW2(iVar1,1)) {
    puVar8 = (undefined2 *)0x1070;
    uVar5 = FUN_1070_2888(0x1028);
  }
  if (uVar5 < 0x8000) {
    local_4 = 0;
    while( true ) {
      puVar2 = (undefined2 *)puVar4[local_4 * 2];
      uVar3 = (puVar4 + local_4 * 2)[1];
      puVar8 = (undefined2 *)&DAT_1078_1028;
      iVar6 = FUN_1028_3ad1((undefined2 *)CONCAT22(uVar3,puVar2),param_2);
      if ((char)iVar6 != '\0') {
        puVar8 = (undefined2 *)0x1068;
        FUN_1068_49f6((int)param_1,(int)((ulong)param_1 >> 0x10),
                      (undefined2 *)CONCAT22(uVar3,puVar2));
      }
      if (local_4 == uVar5) break;
      local_4 = local_4 + 1;
    }
  }
  DAT_1078_0c28 = (undefined2 **)puStack_18;
  puStack_18 = puVar4;
  if ((long)(int)((long)iVar1 * 4) != (long)iVar1 * 4) {
    FUN_1070_2888((int)puVar8);
  }
  FUN_1070_25e6();
  return;
}


