
/* ==== FUN_1068_07fb @ 1068:07fb ==== 
 * signature: ulong __stdcall16near FUN_1068_07fb(byte * param_1, undefined2 * param_2)
 * body: 1068:07fb-1068:0898
 */

ulong FUN_1068_07fb(byte *param_1,undefined2 *param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  ulong uVar5;
  byte *pbVar6;
  byte local_10e [256];
  uint local_e;
  int *local_c;
  uint local_8;
  undefined4 local_6;
  
  uVar4 = FUN_1070_3b22(param_2);
  local_c = (int *)FUN_1068_06c3(uVar4);
  if ((int *)local_c != (int *)0x0 || (int)((ulong)local_c >> 0x10) != 0) {
    local_e = *local_c - 1;
    if (SBORROW2(*local_c,1)) {
      local_e = FUN_1070_2888(0x1070);
    }
    if (local_e < 0x8000) {
      local_8 = 0;
      while( true ) {
        uVar3 = (undefined2)((ulong)local_c >> 0x10);
        iVar2 = ((int *)local_c)[local_8 * 2 + 1];
        iVar1 = ((int *)local_c)[local_8 * 2 + 2];
        local_6 = CONCAT22(iVar1,iVar2);
        pbVar6 = (byte *)CONCAT22(unaff_SS,local_10e);
        FUN_1070_3b32(CONCAT22(iVar1,iVar2),pbVar6);
        iVar2 = FUN_1070_0627(param_1,pbVar6);
        if (iVar2 == 0) {
          return local_6;
        }
        if (local_8 == local_e) break;
        local_8 = local_8 + 1;
      }
    }
  }
  uVar5 = FUN_1068_07cd(param_1);
  return uVar5;
}


