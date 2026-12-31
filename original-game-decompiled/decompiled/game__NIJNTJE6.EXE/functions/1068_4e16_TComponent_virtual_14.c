
/* ==== TComponent_virtual_14 @ 1068:4e16 ==== 
 * signature: undefined __stdcall16far TComponent_virtual_14(undefined4 param_1, undefined1 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1068:4e16-1068:4e7e
 */

/* WARNING: Unable to track spacebase fully for stack */

void __stdcall16far
TComponent_virtual_14(undefined4 param_1,undefined1 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  uint *puVar7;
  int iVar9;
  undefined2 uVar10;
  int unaff_CS;
  int iVar11;
  undefined2 unaff_SS;
  undefined4 *puVar12;
  uint local_6;
  uint local_4;
  uint *puVar8;
  
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  iVar9 = (int)param_1;
  if (*(int *)(iVar9 + 0x10) != 0 || *(int *)(iVar9 + 0x12) != 0) {
    iVar1 = *(int *)((int)*(undefined4 *)(iVar9 + 0x10) + 8);
    local_6 = iVar1 - 1;
    iVar11 = unaff_CS;
    if (SBORROW2(iVar1,1)) {
      iVar11 = 0x1070;
      local_6 = FUN_1070_2888(unaff_CS);
    }
    puVar7 = &local_6;
    uVar6 = 0;
    if (local_6 < 0x8000) {
      local_4 = 0;
      while( true ) {
        puVar7[-1] = param_4;
        puVar7[-2] = param_3;
        puVar7[-3] = CONCAT11((char)(uVar6 >> 8),param_2);
        puVar7[-4] = local_4;
        uVar5 = *(undefined4 *)(iVar9 + 0x10);
        puVar7[-5] = (int)((ulong)uVar5 >> 0x10);
        puVar7[-6] = (int)uVar5;
        puVar7[-7] = iVar11;
        iVar11 = 0x1068;
        puVar7[-8] = 0x4e66;
        puVar12 = (undefined4 *)FUN_1068_0de7(*(undefined4 **)(puVar7 + -6),puVar7[-4]);
        puVar7[-4] = (int)((ulong)puVar12 >> 0x10);
        puVar7[-5] = (uint)(undefined4 *)puVar12;
        puVar2 = (undefined2 *)((int)*puVar12 + 0x14);
        uVar3 = puVar2[1];
        pcVar4 = (code *)*puVar2;
        puVar7[-6] = 0x1068;
        puVar8 = puVar7 + -7;
        puVar7 = puVar7 + -7;
        *puVar8 = 0x4e73;
        (*pcVar4)();
        uVar6 = local_4;
        if (local_4 == local_6) break;
        local_4 = local_4 + 1;
      }
    }
  }
  return;
}


