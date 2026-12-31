
/* ==== FUN_1050_542c @ 1050:542c ==== 
 * signature: undefined __stdcall16near FUN_1050_542c(int param_1)
 * body: 1050:542c-1050:5494
 */

void FUN_1050_542c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  int unaff_CS;
  undefined4 uVar4;
  int local_4;
  
  local_4 = *(int *)((undefined4 *)DAT_1078_1064 + 2) + -1;
  if (SBORROW2(*(int *)((undefined4 *)DAT_1078_1064 + 2),1)) {
    local_4 = FUN_1070_2888(unaff_CS);
  }
  if (-1 < local_4) {
    while( true ) {
      uVar4 = FUN_1068_0de7(DAT_1078_1064,local_4);
      uVar3 = (undefined2)((ulong)uVar4 >> 0x10);
      iVar2 = (int)uVar4;
      if ((*(int *)(iVar2 + 0x2b) != 0 || *(int *)(iVar2 + 0x2d) != 0) &&
         (uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar2 + 0x2b) + 0xe),
         *(int *)((int)uVar1 + 10) == param_1)) {
        FUN_1050_5504(uVar4);
      }
      if (local_4 == 0) break;
      local_4 = local_4 + -1;
    }
  }
  return;
}


