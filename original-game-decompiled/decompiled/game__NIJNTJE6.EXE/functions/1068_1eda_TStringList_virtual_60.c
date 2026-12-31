
/* ==== TStringList_virtual_60 @ 1068:1eda ==== 
 * signature: undefined1 __stdcall16far TStringList_virtual_60(undefined4 * param_1, uint * param_2, byte * param_3)
 * body: 1068:1eda-1068:1f99
 */

undefined1 __stdcall16far TStringList_virtual_60(undefined4 *param_1,uint *param_2,byte *param_3)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  int unaff_CS;
  int iVar5;
  undefined4 uVar6;
  int local_8;
  uint local_6;
  undefined1 local_3;
  
  local_3 = 0;
  local_6 = 0;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  iVar2 = (*(code *)*puVar1)();
  local_8 = iVar2 + -1;
  iVar5 = unaff_CS;
  if (SBORROW2(iVar2,1)) {
    iVar5 = 0x1070;
    local_8 = FUN_1070_2888(unaff_CS);
  }
  while ((int)local_6 <= local_8) {
    uVar3 = local_6 + local_8;
    if (SCARRY2(local_6,local_8)) {
      uVar3 = FUN_1070_2888(iVar5);
    }
    uVar3 = uVar3 >> 1;
    uVar6 = FUN_1068_0de7((undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 6),uVar3);
    iVar5 = FUN_1070_0678(param_3,(byte *)CONCAT22((int)((ulong)uVar6 >> 0x10),
                                                   (byte *)((int)uVar6 + 4)));
    if (iVar5 < 0) {
      local_6 = uVar3 + 1;
      if (SCARRY2(uVar3,1)) {
        local_6 = FUN_1070_2888(0x1070);
      }
    }
    else {
      local_8 = uVar3 - 1;
      if (SBORROW2(uVar3,1)) {
        local_8 = FUN_1070_2888(0x1070);
      }
      if ((iVar5 == 0) && (local_3 = 1, *(char *)((int)(undefined4 *)param_1 + 0xb) != '\x01')) {
        local_6 = uVar3;
      }
    }
    iVar5 = 0x1070;
  }
  *param_2 = local_6;
  return local_3;
}


