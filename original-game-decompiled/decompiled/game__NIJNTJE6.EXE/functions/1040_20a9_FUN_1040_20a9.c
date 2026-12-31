
/* ==== FUN_1040_20a9 @ 1040:20a9 ==== 
 * signature: undefined __stdcall16far FUN_1040_20a9(uint param_1, byte * param_2)
 * body: 1040:20a9-1040:216b;1040:216f-1040:2310
 */

void __stdcall16far FUN_1040_20a9(uint param_1,byte *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined2 unaff_SS;
  byte *pbVar4;
  byte *pbVar5;
  byte local_20a [256];
  byte local_10a [4];
  byte local_106 [252];
  undefined4 local_a;
  int local_4;
  
  *param_2 = 0;
  if ((param_1 & 0x2000) != 0) {
    pbVar4 = (byte *)CONCAT22(unaff_SS,local_106);
    FUN_1070_3475(param_2,pbVar4);
    FUN_1070_34f4((byte *)0x107810e0,pbVar4);
    FUN_1070_348f(0xff,param_2,pbVar4);
  }
  if ((param_1 & 0x4000) != 0) {
    pbVar4 = (byte *)CONCAT22(unaff_SS,local_106);
    FUN_1070_3475(param_2,pbVar4);
    FUN_1070_34f4((byte *)0x107810e8,pbVar4);
    FUN_1070_348f(0xff,param_2,pbVar4);
  }
  if ((param_1 & 0x8000) != 0) {
    pbVar4 = (byte *)CONCAT22(unaff_SS,local_106);
    FUN_1070_3475(param_2,pbVar4);
    FUN_1070_34f4((byte *)0x107810f0,pbVar4);
    FUN_1070_348f(0xff,param_2,pbVar4);
  }
  local_4 = 0;
  while( true ) {
    iVar3 = local_4 * 7;
    local_a = (byte *)CONCAT22(0x1078,(byte *)(iVar3 + 0x75c));
    if ((byte)param_1 < *(byte *)(iVar3 + 0x75c)) {
      return;
    }
    if ((byte)param_1 <= *(byte *)(iVar3 + 0x75d)) break;
    if (local_4 == 0xc) {
      *param_2 = 0;
      return;
    }
    local_4 = local_4 + 1;
  }
  cVar1 = *(char *)(iVar3 + 0x75e);
  if (cVar1 == '\x02') {
    pbVar4 = (byte *)CONCAT22(unaff_SS,local_10a);
    FUN_1070_3475(param_2,pbVar4);
    uVar2 = (uint)*local_a;
    iVar3 = (uint)((byte *)local_a)[3] + (param_1 & 0xff);
    if (SCARRY2((uint)((byte *)local_a)[3],param_1 & 0xff)) {
      iVar3 = FUN_1070_2888(0x1070);
    }
    cVar1 = (char)iVar3 - (char)uVar2;
    if (SBORROW2(iVar3,uVar2)) {
      cVar1 = FUN_1070_2888(0x1070);
    }
    FUN_1070_34f4((byte *)CONCAT22(0x1078,(byte *)(cVar1 * 8 + 0x1068)),pbVar4);
    FUN_1070_348f(0xff,param_2,pbVar4);
    return;
  }
  if (cVar1 == '\x03') {
    pbVar4 = (byte *)CONCAT22(unaff_SS,local_10a);
    FUN_1070_3475(param_2,pbVar4);
    uVar2 = (uint)*local_a;
    iVar3 = (uint)((byte *)local_a)[3] + (param_1 & 0xff);
    if (SCARRY2((uint)((byte *)local_a)[3],param_1 & 0xff)) {
      iVar3 = FUN_1070_2888(0x1070);
    }
    cVar1 = (char)iVar3 - (char)uVar2;
    if (SBORROW2(iVar3,uVar2)) {
      cVar1 = FUN_1070_2888(0x1070);
    }
    FUN_1070_34f4((byte *)CONCAT22(0x1078,(byte *)(cVar1 * 2 + 0x73c)),pbVar4);
    FUN_1070_348f(0xff,param_2,pbVar4);
    return;
  }
  if (cVar1 == '\x01') {
    pbVar5 = (byte *)CONCAT22(unaff_SS,local_10a);
    FUN_1070_3475(param_2,pbVar5);
    FUN_1070_34f4(*(byte **)((byte *)local_a + 3),pbVar5);
    pbVar4 = (byte *)CONCAT22(unaff_SS,local_20a);
    iVar3 = (param_1 & 0xff) - (uint)*local_a;
    if (SBORROW2(param_1 & 0xff,(uint)*local_a)) {
      iVar3 = FUN_1070_2888(0x1070);
    }
    cVar1 = (char)iVar3 + 'A';
    if (SCARRY2(iVar3,0x41)) {
      cVar1 = FUN_1070_2888(0x1070);
    }
    FUN_1070_3591(cVar1,pbVar4);
    FUN_1070_34f4(pbVar4,pbVar5);
    FUN_1070_348f(0xff,param_2,pbVar5);
    return;
  }
  if (cVar1 != '\0') {
    return;
  }
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_10a);
  FUN_1070_3475(param_2,pbVar5);
  FUN_1070_34f4(*(byte **)((byte *)local_a + 3),pbVar5);
  pbVar4 = (byte *)CONCAT22(unaff_SS,local_20a);
  if (SBORROW2(param_1 & 0xff,(uint)*local_a)) {
    FUN_1070_2888(0x1070);
  }
  FUN_1070_0734();
  FUN_1070_34f4(pbVar4,pbVar5);
  FUN_1070_348f(0xff,param_2,pbVar5);
  return;
}


