
/* ==== FUN_1048_2a1e @ 1048:2a1e ==== 
 * signature: undefined __stdcall16near FUN_1048_2a1e(int param_1)
 * body: 1048:2a1e-1048:2ab9
 */

void FUN_1048_2a1e(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  uint local_4;
  
  uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10);
  iVar3 = (int)*(undefined4 *)(param_1 + 6);
  if (*(int *)(iVar3 + 0x1a) != 0 || *(int *)(iVar3 + 0x1c) != 0) {
    uVar1 = *(undefined4 *)(iVar3 + 0x1a);
    iVar3 = FUN_1058_3b05(uVar1);
    uVar2 = iVar3 - 1;
    if (SBORROW2(iVar3,1)) {
      uVar2 = FUN_1070_2888(0x1058);
    }
    if (uVar2 < 0x8000) {
      local_4 = 0;
      while( true ) {
        puVar5 = (undefined4 *)FUN_1058_3a90(uVar1,local_4);
        if ((((int)((ulong)puVar5 >> 0x10) != *(int *)(param_1 + 8)) ||
            ((undefined4 *)puVar5 != (undefined4 *)*(int *)(param_1 + 6))) &&
           (iVar3 = FUN_1070_3c9a(0x15ca,0x1048,puVar5), (char)iVar3 != '\0')) {
          FUN_1048_2aba(puVar5,'\0');
        }
        if (local_4 == uVar2) break;
        local_4 = local_4 + 1;
      }
    }
  }
  return;
}


