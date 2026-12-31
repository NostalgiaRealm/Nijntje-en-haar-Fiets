
/* ==== FUN_1040_2b70 @ 1040:2b70 ==== 
 * signature: undefined __stdcall16far FUN_1040_2b70(undefined4 param_1, byte param_2, int param_3)
 * body: 1040:2b70-1040:2c0e
 */

void __stdcall16far FUN_1040_2b70(undefined4 param_1,byte param_2,int param_3)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  byte *pbVar3;
  byte bVar4;
  undefined2 uVar5;
  byte local_106 [256];
  uint local_6;
  uint local_4;
  
  iVar1 = FUN_1040_2efc(param_1);
  local_6 = iVar1 - 1;
  if (SBORROW2(iVar1,1)) {
    local_6 = FUN_1070_2888(0x1040);
  }
  if (local_6 < 0x8000) {
    local_4 = 0;
    while( true ) {
      if ((int)local_4 < param_3) {
        uVar2 = FUN_1040_2f29(param_1,local_4);
        if (param_2 < *(byte *)((int)uVar2 + 0x32)) {
          pbVar3 = local_106;
          uVar5 = unaff_SS;
          FUN_1070_07eb(0xf037,(byte *)CONCAT22(unaff_SS,pbVar3));
          FUN_1040_1fee((byte *)CONCAT22(uVar5,pbVar3));
        }
      }
      else {
        uVar2 = FUN_1040_2f29(param_1,local_4);
        if (*(byte *)((int)uVar2 + 0x32) < param_2) {
          bVar4 = param_2;
          uVar2 = FUN_1040_2f29(param_1,local_4);
          *(byte *)((int)uVar2 + 0x32) = bVar4;
        }
      }
      if (local_4 == local_6) break;
      local_4 = local_4 + 1;
    }
  }
  return;
}


