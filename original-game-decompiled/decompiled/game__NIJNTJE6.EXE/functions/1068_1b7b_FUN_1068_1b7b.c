
/* ==== FUN_1068_1b7b @ 1068:1b7b ==== 
 * signature: undefined __stdcall16far FUN_1068_1b7b(undefined4 * param_1, undefined4 param_2)
 * body: 1068:1b7b-1068:1be5
 */

void __stdcall16far FUN_1068_1b7b(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  byte *pbVar4;
  byte local_106 [256];
  uint local_6;
  uint local_4;
  
  uVar3 = 0x1068;
  FUN_1068_4448(param_2);
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  iVar2 = (*(code *)*puVar1)();
  local_6 = iVar2 - 1;
  if (SBORROW2(iVar2,1)) {
    uVar3 = 0x1070;
    local_6 = FUN_1070_2888(0x1068);
  }
  if (local_6 < 0x8000) {
    local_4 = 0;
    while( true ) {
      pbVar4 = (byte *)CONCAT22(unaff_SS,local_106);
      puVar1 = (undefined2 *)((int)*param_1 + 0xc);
      (*(code *)*puVar1)(uVar3,param_1);
      uVar3 = 0x1068;
      FUN_1068_4aa5(param_2,pbVar4);
      if (local_4 == local_6) break;
      local_4 = local_4 + 1;
    }
  }
  FUN_1068_445b(param_2);
  return;
}


