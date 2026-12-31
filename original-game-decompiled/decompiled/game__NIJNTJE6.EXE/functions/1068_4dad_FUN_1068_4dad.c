
/* ==== FUN_1068_4dad @ 1068:4dad ==== 
 * signature: undefined __stdcall16far FUN_1068_4dad(undefined4 param_1)
 * body: 1068:4dad-1068:4e15
 */

void __stdcall16far FUN_1068_4dad(undefined4 param_1)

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
  if (((*(byte *)(iVar3 + 0x18) & 8) == 0) &&
     (*(byte *)(iVar3 + 0x18) = *(byte *)(iVar3 + 0x18) | 8,
     *(int *)(iVar3 + 0x10) != 0 || *(int *)(iVar3 + 0x12) != 0)) {
    iVar1 = *(int *)((int)*(undefined4 *)(iVar3 + 0x10) + 8);
    uVar2 = iVar1 - 1;
    if (SBORROW2(iVar1,1)) {
      uVar2 = FUN_1070_2888(unaff_CS);
    }
    if (uVar2 < 0x8000) {
      local_4 = 0;
      while( true ) {
        uVar5 = FUN_1068_0de7((undefined4 *)*(undefined4 *)(iVar3 + 0x10),local_4);
        FUN_1068_4dad(uVar5);
        if (local_4 == uVar2) break;
        local_4 = local_4 + 1;
      }
    }
  }
  return;
}


