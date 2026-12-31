
/* ==== FUN_1008_2575 @ 1008:2575 ==== 
 * signature: undefined __stdcall16far FUN_1008_2575(void)
 * body: 1008:2575-1008:26dc
 */

void __stdcall16far FUN_1008_2575(void)

{
  uint uVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  byte *pbVar3;
  undefined2 uVar4;
  byte *pbVar5;
  uint *puVar6;
  byte local_288 [256];
  byte local_188 [256];
  int local_88;
  int local_86;
  int local_84;
  uint local_82 [62];
  undefined2 uStack_6;
  
  uStack_6 = 0x2580;
  FUN_1070_288e();
  DAT_1078_0d58 = DAT_1078_0d58 + 1;
  local_88 = 0;
  while( true ) {
    for (local_86 = 0; *(undefined2 *)(local_88 * 10 + local_86 * 2 + 0xd8e) = 0, local_86 != 4;
        local_86 = local_86 + 1) {
    }
    if (local_88 == 4) break;
    local_88 = local_88 + 1;
  }
  uVar2 = FUN_1068_063d(4,0xffff);
  DAT_1078_0dc2 = (undefined2)((ulong)uVar2 >> 0x10);
  DAT_1078_0dc0 = (undefined2)uVar2;
  puVar6 = (uint *)CONCAT22(unaff_SS,local_82);
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_188);
  FUN_1070_3475(&DAT_1078_0e5c,pbVar5);
  FUN_1070_34f4((byte *)0x10702566,pbVar5);
  pbVar3 = local_288;
  uVar4 = unaff_SS;
  FUN_1070_0734();
  FUN_1070_34f4((byte *)CONCAT22(uVar4,pbVar3),pbVar5);
  FUN_1070_34f4((byte *)0x10702570,pbVar5);
  FUN_1070_29bf(pbVar5,puVar6);
  FUN_1070_2a03(0x32,(uint *)CONCAT22(unaff_SS,local_82));
  FUN_1070_2852();
  puVar6 = (uint *)CONCAT22(unaff_SS,local_82);
  uVar1 = FUN_1030_12e5(0x13,0);
  FUN_1070_2b56(uVar1,(int)uVar1 >> 0xf,puVar6);
  FUN_1070_2852();
  FUN_1070_2aee((uint *)0x0,1,0xd5c,0x1078,(uint *)CONCAT22(unaff_SS,local_82));
  FUN_1070_2852();
  FUN_1070_2a84((uint *)CONCAT22(unaff_SS,local_82));
  FUN_1070_2852();
  DAT_1078_0dc4 = DAT_1078_0d64;
  for (local_84 = 0; *(undefined2 *)(local_84 * 2 + 0xdc6) = 0, local_84 != 3;
      local_84 = local_84 + 1) {
  }
  local_84 = 1;
  while( true ) {
    local_86 = FUN_1030_12e5(3,1);
    while (*(int *)(local_86 * 2 + 0xdc6) != 0) {
      local_86 = FUN_1030_12e5(3,1);
    }
    *(int *)(local_86 * 2 + 0xdc6) = local_84;
    if (local_84 == 3) break;
    local_84 = local_84 + 1;
  }
  return;
}


