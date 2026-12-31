
/* ==== FUN_1010_1033 @ 1010:1033 ==== 
 * signature: undefined __stdcall16far FUN_1010_1033(undefined4 param_1, undefined1 param_2)
 * body: 1010:1033-1010:13b6
 */

void __stdcall16far FUN_1010_1033(undefined4 param_1,undefined1 param_2)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  byte *pbVar4;
  byte *pbVar5;
  byte local_20c [256];
  byte local_10c [256];
  int local_c;
  int local_a;
  byte local_8 [2];
  undefined2 uStack_6;
  
  uStack_6 = 0x103e;
  FUN_1070_288e();
  local_a = 1;
  while( true ) {
    *(undefined2 *)(local_a * 2 + 0xdd2) = 0;
    *(undefined2 *)(local_a * 2 + 0xdda) = 0;
    if (local_a == 4) break;
    local_a = local_a + 1;
  }
  local_a = 1;
  while( true ) {
    local_c = FUN_1030_12e5(4,1);
    while (*(int *)(local_c * 2 + 0xdd2) != 0) {
      local_c = FUN_1030_12e5(4,1);
    }
    *(int *)(local_c * 2 + 0xdd2) = local_a;
    if (local_a == 4) break;
    local_a = local_a + 1;
  }
  FUN_1070_3721();
  local_a = 1;
  while( true ) {
    local_c = FUN_1030_12e5(4,1);
    while (*(int *)(local_c * 2 + 0xdda) != 0) {
      local_c = FUN_1030_12e5(4,1);
    }
    *(int *)(local_c * 2 + 0xdda) = local_a;
    if (local_a == 4) break;
    local_a = local_a + 1;
  }
  if (DAT_1078_0dd2 < 10) {
    pbVar5 = (byte *)CONCAT22(unaff_SS,local_20c);
    FUN_1070_3475((byte *)0x10301031,pbVar5);
    pbVar4 = (byte *)CONCAT22(unaff_SS,local_10c);
    FUN_1070_0734();
    FUN_1070_34f4(pbVar4,pbVar5);
    FUN_1070_348f(4,(byte *)CONCAT22(unaff_SS,local_8),pbVar5);
  }
  else {
    pbVar4 = (byte *)CONCAT22(unaff_SS,local_10c);
    FUN_1070_0734();
    FUN_1070_348f(4,(byte *)CONCAT22(unaff_SS,local_8),pbVar4);
  }
  pbVar4 = (byte *)CONCAT22(unaff_SS,local_10c);
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  FUN_1010_0441(iVar2,uVar3,0x61,DAT_1078_0dd4,DAT_1078_0dd2,pbVar4);
  FUN_1020_196b((undefined4 *)*(undefined4 *)(iVar2 + 0x180),pbVar4);
  pbVar4 = (byte *)CONCAT22(unaff_SS,local_10c);
  FUN_1010_0441(iVar2,uVar3,0x61,DAT_1078_0dd6,DAT_1078_0dd2,pbVar4);
  FUN_1020_196b((undefined4 *)*(undefined4 *)(iVar2 + 0x184),pbVar4);
  pbVar4 = (byte *)CONCAT22(unaff_SS,local_10c);
  FUN_1010_0441(iVar2,uVar3,0x61,DAT_1078_0dd8,DAT_1078_0dd2,pbVar4);
  FUN_1020_196b((undefined4 *)*(undefined4 *)(iVar2 + 0x188),pbVar4);
  pbVar4 = (byte *)CONCAT22(unaff_SS,local_10c);
  FUN_1010_0441(iVar2,uVar3,0x61,DAT_1078_0dda,DAT_1078_0dd2,pbVar4);
  FUN_1020_196b((undefined4 *)*(undefined4 *)(iVar2 + 0x18c),pbVar4);
  pbVar4 = (byte *)CONCAT22(unaff_SS,local_10c);
  FUN_1010_0441(iVar2,uVar3,0x62,DAT_1078_0ddc,DAT_1078_0dd2,pbVar4);
  FUN_1020_196b((undefined4 *)*(undefined4 *)(iVar2 + 400),pbVar4);
  pbVar4 = (byte *)CONCAT22(unaff_SS,local_10c);
  FUN_1010_0441(iVar2,uVar3,0x62,DAT_1078_0dde,DAT_1078_0dd2,pbVar4);
  FUN_1020_196b((undefined4 *)*(undefined4 *)(iVar2 + 0x194),pbVar4);
  pbVar4 = (byte *)CONCAT22(unaff_SS,local_10c);
  FUN_1010_0441(iVar2,uVar3,0x62,DAT_1078_0de0,DAT_1078_0dd2,pbVar4);
  FUN_1020_196b((undefined4 *)*(undefined4 *)(iVar2 + 0x198),pbVar4);
  pbVar4 = (byte *)CONCAT22(unaff_SS,local_10c);
  FUN_1010_0441(iVar2,uVar3,0x62,DAT_1078_0de2,DAT_1078_0dd2,pbVar4);
  FUN_1020_196b((undefined4 *)*(undefined4 *)(iVar2 + 0x19c),pbVar4);
  *(undefined1 *)((int)*(undefined4 *)(iVar2 + 0x180) + 200) = param_2;
  *(undefined1 *)((int)*(undefined4 *)(iVar2 + 0x184) + 200) = param_2;
  *(undefined1 *)((int)*(undefined4 *)(iVar2 + 0x188) + 200) = param_2;
  *(undefined1 *)((int)*(undefined4 *)(iVar2 + 0x18c) + 200) = param_2;
  *(undefined1 *)((int)*(undefined4 *)(iVar2 + 400) + 200) = param_2;
  *(undefined1 *)((int)*(undefined4 *)(iVar2 + 0x194) + 200) = param_2;
  *(undefined1 *)((int)*(undefined4 *)(iVar2 + 0x198) + 200) = param_2;
  *(undefined1 *)((int)*(undefined4 *)(iVar2 + 0x19c) + 200) = param_2;
  FUN_1020_1b30((undefined4 *)*(undefined4 *)(iVar2 + 0x180));
  FUN_1020_1b30((undefined4 *)*(undefined4 *)(iVar2 + 0x184));
  FUN_1020_1b30((undefined4 *)*(undefined4 *)(iVar2 + 0x188));
  FUN_1020_1b30((undefined4 *)*(undefined4 *)(iVar2 + 0x18c));
  FUN_1020_1b30((undefined4 *)*(undefined4 *)(iVar2 + 400));
  FUN_1020_1b30((undefined4 *)*(undefined4 *)(iVar2 + 0x194));
  FUN_1020_1b30((undefined4 *)*(undefined4 *)(iVar2 + 0x198));
  FUN_1020_1b30((undefined4 *)*(undefined4 *)(iVar2 + 0x19c));
  while( true ) {
    cVar1 = FUN_1020_3cbd(*(undefined4 *)(iVar2 + 0x180));
    if (cVar1 == '\0') break;
    FUN_1060_6fd0(DAT_1078_111e);
  }
  FUN_1010_0765();
  return;
}


