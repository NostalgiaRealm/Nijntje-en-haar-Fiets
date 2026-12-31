
/* ==== FUN_1068_3657 @ 1068:3657 ==== 
 * signature: undefined __stdcall16far FUN_1068_3657(undefined4 * param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1068:3657-1068:3819;1068:3833-1068:383b;1068:3879-1068:387c
 */

void __stdcall16far FUN_1068_3657(undefined4 *param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 uVar9;
  undefined2 uStack_220;
  undefined1 *puStack_21e;
  undefined2 uStack_21c;
  byte local_214 [256];
  byte local_114 [256];
  undefined4 local_14;
  undefined4 *local_10;
  undefined4 local_c;
  uint local_8;
  uint local_6;
  uint local_4;
  
  puStack_21e = &stack0xfffe;
  uStack_21c = 0x364d;
  uStack_220 = DAT_1078_0c28;
  pbVar7 = (byte *)CONCAT22(unaff_SS,local_214);
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  DAT_1078_0c28 = &uStack_220;
  FUN_1068_3e0d(param_1,pbVar7);
  FUN_1070_348f(0xff,(byte *)CONCAT22(unaff_SS,local_114),pbVar7);
  DAT_1078_0c28 = (undefined2 *)&stack0xfdd8;
  local_4 = 1;
  local_8 = (uint)local_114[0];
  local_c = (undefined4 *)CONCAT22(param_3,param_2);
  *(undefined1 *)((int)puVar4 + 0x3e) = 1;
  while( true ) {
    uVar6 = local_4;
    local_6 = local_4;
    for (; ((int)local_4 <= (int)local_8 && (local_114[local_4] != 0x2e)); local_4 = local_4 + 1) {
    }
    pbVar8 = (byte *)CONCAT22(unaff_SS,local_214);
    pbVar7 = (byte *)CONCAT22(unaff_SS,local_114);
    uVar2 = local_4 - uVar6;
    if (SBORROW2(local_4,uVar6)) {
      uVar2 = FUN_1070_2888(0x1070);
    }
    FUN_1070_34b3(uVar2,uVar6,pbVar7,pbVar8);
    FUN_1070_348f(0x3f,(byte *)CONCAT22(uVar5,puVar4 + 0x10),pbVar8);
    if ((int)local_8 < (int)local_4) break;
    uVar9 = FUN_1070_3b6b();
    local_10 = (undefined4 *)FUN_1028_39fd((uint *)CONCAT22(uVar5,puVar4 + 0x10),uVar9);
    if ((undefined4 *)local_10 == (undefined4 *)0x0 && (int)((ulong)local_10 >> 0x10) == 0) {
      FUN_1068_2f66(param_1);
    }
    local_14._0_2_ = (undefined4 *)0x0;
    local_14._2_2_ = 0;
    local_14 = (undefined4 *)0x0;
    if (*(char *)*local_10 == '\a') {
      local_14 = (undefined4 *)FUN_1028_3b1c(local_10,local_c);
    }
    iVar3 = FUN_1070_3c9a(0x2a0,0x1068,local_14);
    if ((char)iVar3 == '\0') {
      FUN_1068_361c((int)&stack0xfffe);
    }
    local_c = local_14;
    local_4 = local_4 + 1;
  }
  uVar9 = FUN_1070_3b6b();
  local_10 = (undefined4 *)FUN_1028_39fd((uint *)CONCAT22(uVar5,puVar4 + 0x10),uVar9);
  if ((undefined4 *)local_10 == (undefined4 *)0x0 && (int)((ulong)local_10 >> 0x10) == 0) {
    *(undefined1 *)((int)puVar4 + 0x3e) = 0;
    puVar1 = (undefined2 *)((int)*local_c + 4);
    (*(code *)*puVar1)();
    *(undefined1 *)((int)puVar4 + 0x3e) = 1;
    if (*(char *)(puVar4 + 0x10) != '\0') {
      FUN_1068_2f66(param_1);
    }
  }
  else {
    FUN_1068_3931(param_1,local_10,(undefined4 *)local_c,local_c._2_2_);
  }
  DAT_1078_0c28 = (undefined2 *)uStack_220;
  return;
}


