
/* ==== TStrings_virtual_48 @ 1068:1719 ==== 
 * signature: undefined __stdcall16near TStrings_virtual_48(undefined2 param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 1068:1719-1068:18a8
 */

void TStrings_virtual_48(undefined2 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined1 *puStack_224;
  undefined1 *puStack_222;
  undefined2 uStack_220;
  undefined2 uStack_21e;
  undefined2 uStack_21c;
  byte local_214 [256];
  undefined1 local_114 [256];
  undefined4 local_14;
  byte *local_10;
  undefined2 local_e;
  byte *local_c;
  undefined4 local_8;
  int local_4;
  
  uStack_21c = 0x1727;
  FUN_1068_143f(param_2);
  uStack_21c = DAT_1078_0c28;
  uStack_21e = 0x1000;
  uStack_220 = 0x1068;
  iVar3 = 0x1070;
  puStack_222 = (undefined1 *)0x173d;
  DAT_1078_0c28 = (undefined1 **)&uStack_21c;
  local_8 = (byte *)FUN_1070_25cc();
  uStack_21e = 0x1070;
  uStack_220 = 0x170d;
  puStack_224 = (undefined1 *)DAT_1078_0c28;
  puVar1 = (undefined2 *)((int)*param_2 + 0x30);
  DAT_1078_0c28 = &puStack_224;
  puStack_222 = &stack0xfffe;
  (*(code *)*puVar1)();
  local_10 = (byte *)local_8 + 0x1000;
  local_e = local_8._2_2_;
  local_14 = (byte *)CONCAT22(local_8._2_2_,local_10);
  do {
    iVar2 = (int)local_10 - (int)(byte *)local_14;
    iVar4 = iVar3;
    if (local_10 < (byte *)local_14) {
      iVar4 = 0x1070;
      iVar2 = FUN_1070_2888(iVar3);
    }
    local_4 = iVar2;
    pbVar7 = local_8;
    if (iVar2 != 0) {
      iVar4 = 0x1070;
      FUN_1070_3919(iVar2,local_8,local_14);
      pbVar7 = local_8;
    }
    local_8._2_2_ = (undefined2)((ulong)pbVar7 >> 0x10);
    local_8._0_2_ = (byte *)pbVar7;
    local_14._0_2_ = (byte *)local_8 + local_4;
    local_14._2_2_ = local_8._2_2_;
    pbVar6 = (byte *)CONCAT22(local_8._2_2_,(byte *)local_14);
    iVar2 = (int)local_10 - (int)(byte *)local_14;
    iVar3 = iVar4;
    local_8 = pbVar7;
    if (local_10 < (byte *)local_14) {
      iVar3 = 0x1070;
      iVar2 = FUN_1070_2888(iVar4);
    }
    iVar4 = (*(code *)*(undefined2 *)(undefined2 *)*param_3)(iVar3,param_3,iVar2,0,pbVar6);
    local_14._0_2_ = (byte *)local_14 + iVar4;
    if ((byte *)local_14 < local_10) {
      *local_14 = 0x1a;
      pbVar7 = local_8;
    }
    else {
      iVar3 = 0x1068;
      local_14 = (byte *)FUN_1068_0bb3(CONCAT13((char)((uint)local_14._2_2_ >> 8),
                                                CONCAT12((char)local_14._2_2_,(byte *)local_14)),
                                       (char *)(byte *)local_8,local_8._2_2_);
      pbVar7 = local_8;
      if (local_8 == local_14) {
        pbVar7 = (byte *)CONCAT22(unaff_SS,local_214);
        FUN_1070_07eb(0xf013,pbVar7);
        puVar5 = (undefined4 *)FUN_1070_13a3(&UNK_1068_00b1,'\x01',pbVar7);
        iVar3 = 0x1070;
        FUN_1070_3041(0x1070,puVar5);
        pbVar7 = local_8;
      }
    }
    while( true ) {
      local_c = pbVar7;
      if (((byte *)local_14 <= (byte *)local_c) || (*local_c == 0x1a)) break;
      local_c = FUN_1068_125c(0xff,(undefined1 *)
                                   CONCAT13((char)((uint)unaff_SS >> 8),
                                            CONCAT12((char)unaff_SS,local_114)),local_c);
      puVar1 = (undefined2 *)((int)*param_2 + 0x24);
      (*(code *)*puVar1)(iVar3,(undefined4 *)param_2,(char)((ulong)param_2 >> 0x10),local_114);
      pbVar7 = local_c;
    }
  } while ((local_10 <= (byte *)local_c) || (*local_c != 0x1a));
  puStack_224 = (undefined1 *)0x18b8;
  DAT_1078_0c28 = (undefined1 **)(undefined4 *)param_2;
  puStack_222 = (undefined1 *)iVar3;
  FUN_1070_25e6();
  return;
}


