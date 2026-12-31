
/* ==== FUN_1068_2ed5 @ 1068:2ed5 ==== 
 * signature: undefined __stdcall16far FUN_1068_2ed5(undefined4 param_1)
 * body: 1068:2ed5-1068:2f46
 */

void __stdcall16far FUN_1068_2ed5(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  int unaff_CS;
  undefined4 uVar5;
  undefined2 local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (*(int *)(iVar3 + 0x1e) != 0 || *(int *)(iVar3 + 0x20) != 0) {
    iVar1 = *(int *)((int)*(undefined4 *)(iVar3 + 0x1e) + 8);
    uVar2 = iVar1 - 1;
    if (SBORROW2(iVar1,1)) {
      uVar2 = FUN_1070_2888(unaff_CS);
    }
    if (uVar2 < 0x8000) {
      local_4 = 0;
      while( true ) {
        uVar5 = FUN_1068_0de7((undefined4 *)*(undefined4 *)(iVar3 + 0x1e),local_4);
        FUN_1068_2b37(uVar5);
        if (local_4 == uVar2) break;
        local_4 = local_4 + 1;
      }
    }
    FUN_1070_39c4((undefined4 *)*(undefined4 *)(iVar3 + 0x1e));
    *(undefined2 *)(iVar3 + 0x1e) = 0;
    *(undefined2 *)(iVar3 + 0x20) = 0;
  }
  return;
}


