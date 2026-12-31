
/* ==== FUN_1058_5f46 @ 1058:5f46 ==== 
 * signature: undefined __stdcall16far FUN_1058_5f46(undefined4 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1058:5f46-1058:5f9c
 */

/* WARNING: Unable to track spacebase fully for stack */

void __stdcall16far FUN_1058_5f46(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  uint *puVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  uint local_6;
  uint local_4;
  
  uVar3 = 0x1058;
  iVar1 = FUN_1058_3b05(param_1);
  local_6 = iVar1 - 1;
  if (SBORROW2(iVar1,1)) {
    uVar3 = 0x1070;
    local_6 = FUN_1070_2888(0x1058);
  }
  puVar2 = &local_6;
  if (local_6 < 0x8000) {
    local_4 = 0;
    while( true ) {
      puVar2[-1] = param_3;
      puVar2[-2] = param_2;
      puVar2[-3] = local_4;
      puVar2[-4] = (int)((ulong)param_1 >> 0x10);
      puVar2[-5] = (int)param_1;
      puVar2[-6] = uVar3;
      puVar2[-7] = 0x5f83;
      uVar4 = FUN_1058_3a90(*(undefined4 *)(puVar2 + -5),puVar2[-3]);
      puVar2[-3] = (int)((ulong)uVar4 >> 0x10);
      puVar2[-4] = (int)uVar4;
      puVar2[-5] = 0x1058;
      uVar3 = 0x1070;
      puVar2[-6] = 0x5f91;
      FUN_1070_3aaf();
      puVar2 = puVar2 + -4;
      if (local_4 == local_6) break;
      local_4 = local_4 + 1;
    }
  }
  return;
}


