
/* ==== FUN_1038_1b3a @ 1038:1b3a ==== 
 * signature: undefined4 __stdcall16far FUN_1038_1b3a(undefined4 param_1, int param_2, int param_3)
 * body: 1038:1b3a-1038:1bcc
 */

undefined4 __stdcall16far FUN_1038_1b3a(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  int unaff_CS;
  undefined4 uVar5;
  int local_8;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  iVar1 = *(int *)((int)*(undefined4 *)(iVar3 + 4) + 8);
  local_8 = iVar1 + -1;
  if (SBORROW2(iVar1,1)) {
    local_8 = FUN_1070_2888(unaff_CS);
  }
  if (-1 < local_8) {
    while( true ) {
      uVar5 = FUN_1068_0de7((undefined4 *)*(undefined4 *)(iVar3 + 4),local_8);
      uVar2 = (undefined2)((ulong)uVar5 >> 0x10);
      if ((param_3 == *(int *)((int)uVar5 + 4)) && (param_2 == *(int *)((int)uVar5 + 6))) {
        return uVar5;
      }
      if (local_8 == 0) break;
      local_8 = local_8 + -1;
    }
  }
  uVar5 = FUN_1038_1931("\nTGlyphList",'\x01',param_2,param_3);
  FUN_1068_0c26((undefined4 *)*(undefined4 *)(iVar3 + 4),(int)uVar5,(int)((ulong)uVar5 >> 0x10));
  return uVar5;
}


