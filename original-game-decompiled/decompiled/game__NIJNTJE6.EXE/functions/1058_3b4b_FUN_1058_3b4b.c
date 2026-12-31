
/* ==== FUN_1058_3b4b @ 1058:3b4b ==== 
 * signature: undefined __stdcall16far FUN_1058_3b4b(undefined4 param_1, undefined4 param_2)
 * body: 1058:3b4b-1058:3bae
 */

/* WARNING: Unable to track spacebase fully for stack */

void __stdcall16far FUN_1058_3b4b(undefined4 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  code *pcVar3;
  int iVar4;
  uint *puVar5;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined4 *puVar9;
  uint local_6;
  uint local_4;
  uint *puVar6;
  
  uVar8 = 0x1058;
  iVar4 = FUN_1058_3b05(param_1);
  local_6 = iVar4 - 1;
  if (SBORROW2(iVar4,1)) {
    uVar8 = 0x1070;
    local_6 = FUN_1070_2888(0x1058);
  }
  puVar5 = &local_6;
  if (local_6 < 0x8000) {
    local_4 = 0;
    while( true ) {
      uVar7 = (undefined2)((ulong)param_2 >> 0x10);
      iVar4 = (int)param_2;
      puVar5[-1] = uVar7;
      puVar5[-2] = iVar4;
      puVar5[-3] = local_4;
      puVar5[-4] = (int)((ulong)param_1 >> 0x10);
      puVar5[-5] = (int)param_1;
      puVar5[-6] = uVar8;
      uVar8 = 0x1058;
      puVar5[-7] = 0x3b87;
      puVar9 = (undefined4 *)FUN_1058_3a90(*(undefined4 *)(puVar5 + -5),puVar5[-3]);
      puVar5[-3] = (int)((ulong)puVar9 >> 0x10);
      puVar5[-4] = (uint)(undefined4 *)puVar9;
      puVar1 = (undefined2 *)((int)*puVar9 + 0x40);
      uVar2 = puVar1[1];
      pcVar3 = (code *)*puVar1;
      puVar5[-5] = 0x1058;
      puVar6 = puVar5 + -6;
      puVar5 = puVar5 + -6;
      *puVar6 = 0x3b94;
      (*pcVar3)();
      if ((*(int *)(iVar4 + 8) != 0 || *(int *)(iVar4 + 10) != 0) || (local_4 == local_6)) break;
      local_4 = local_4 + 1;
    }
  }
  return;
}


