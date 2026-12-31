
/* ==== TStrings_virtual_40 @ 1068:1678 ==== 
 * signature: uint __stdcall16far TStrings_virtual_40(undefined4 * param_1, byte * param_2)
 * body: 1068:1678-1068:16dc
 */

uint __stdcall16far TStrings_virtual_40(undefined4 *param_1,byte *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int unaff_CS;
  int iVar3;
  undefined2 unaff_SS;
  byte *pbVar4;
  byte local_106 [256];
  uint local_6;
  uint local_4;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  iVar2 = (*(code *)*puVar1)();
  local_6 = iVar2 - 1;
  iVar3 = unaff_CS;
  if (SBORROW2(iVar2,1)) {
    iVar3 = 0x1070;
    local_6 = FUN_1070_2888(unaff_CS);
  }
  if (local_6 < 0x8000) {
    local_4 = 0;
    while( true ) {
      pbVar4 = (byte *)CONCAT22(unaff_SS,local_106);
      puVar1 = (undefined2 *)((int)*param_1 + 0xc);
      (*(code *)*puVar1)(iVar3,param_1);
      iVar3 = 0x1070;
      iVar2 = FUN_1070_0627(param_2,pbVar4);
      if (iVar2 == 0) break;
      if (local_4 == local_6) goto LAB_1068_16d1;
      local_4 = local_4 + 1;
    }
  }
  else {
LAB_1068_16d1:
    local_4 = 0xffff;
  }
  return local_4;
}


