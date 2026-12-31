
/* ==== FUN_1058_3050 @ 1058:3050 ==== 
 * signature: undefined __stdcall16near FUN_1058_3050(undefined2 param_1, undefined4 param_2)
 * body: 1058:3050-1058:316b
 */

void FUN_1058_3050(undefined2 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  ulong uVar9;
  uint local_6;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  iVar4 = (int)param_2;
  if (*(int *)(iVar4 + 0x96) == 0 && *(int *)(iVar4 + 0x98) == 0) {
    FUN_1058_3177();
    return;
  }
  puVar7 = (undefined4 *)FUN_1070_3995(0x272,0x1068,'\x01');
  uVar9 = ZEXT24(DAT_1078_0c28);
  iVar1 = *(int *)((int)*(undefined4 *)(iVar4 + 0x96) + 8);
  iVar6 = 0x1068;
  DAT_1078_0c28 = &stack0xffe6;
  FUN_1068_10ec(puVar7,iVar1);
  uVar2 = iVar1 - 1;
  if (SBORROW2(iVar1,1)) {
    iVar6 = 0x1070;
    uVar2 = FUN_1070_2888(0x1068);
  }
  if (uVar2 < 0x8000) {
    local_6 = 0;
    while( true ) {
      uVar8 = FUN_1068_0de7((undefined4 *)*(undefined4 *)(iVar4 + 0x96),local_6);
      uVar3 = (undefined2)((ulong)uVar8 >> 0x10);
      iVar6 = *(int *)((int)uVar8 + 0xa8);
      if ((-1 < iVar6) && (iVar6 < iVar1)) {
        FUN_1068_0fad(puVar7,(int)uVar8,uVar3,iVar6);
      }
      iVar6 = 0x1068;
      if (local_6 == uVar2) break;
      local_6 = local_6 + 1;
    }
  }
  uVar2 = iVar1 - 1;
  if (SBORROW2(iVar1,1)) {
    uVar2 = FUN_1070_2888(iVar6);
  }
  uVar5 = (int)uVar9;
  if (uVar2 < 0x8000) {
    local_6 = 0;
    while( true ) {
      uVar8 = FUN_1068_0de7(puVar7,local_6);
      if ((int)uVar8 != 0 || (int)((ulong)uVar8 >> 0x10) != 0) {
        FUN_1058_6612(uVar8,local_6);
      }
      uVar5 = (int)uVar9;
      if (local_6 == uVar2) break;
      local_6 = local_6 + 1;
    }
  }
  DAT_1078_0c28 = (undefined1 *)uVar5;
  FUN_1070_39c4(puVar7);
  return;
}


