
/* ==== FUN_1068_51ca @ 1068:51ca ==== 
 * signature: undefined __stdcall16far FUN_1068_51ca(undefined4 param_1, char param_2)
 * body: 1068:51ca-1068:5233
 */

void __stdcall16far FUN_1068_51ca(undefined4 param_1,char param_2)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  ulong uVar5;
  char cVar6;
  undefined2 local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 == '\0') {
    pbVar1 = (byte *)((int)param_1 + 0x18);
    *pbVar1 = *pbVar1 & 0xef;
  }
  else {
    pbVar1 = (byte *)((int)param_1 + 0x18);
    *pbVar1 = *pbVar1 | 0x10;
  }
  iVar2 = FUN_1068_51a0(param_1);
  uVar3 = iVar2 - 1;
  if (SBORROW2(iVar2,1)) {
    uVar3 = FUN_1070_2888(0x1068);
  }
  if (uVar3 < 0x8000) {
    local_4 = 0;
    while( true ) {
      cVar6 = param_2;
      uVar5 = FUN_1068_5169(param_1,local_4);
      FUN_1068_51ca(uVar5,cVar6);
      if (local_4 == uVar3) break;
      local_4 = local_4 + 1;
    }
  }
  return;
}


