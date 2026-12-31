
/* ==== FUN_1060_58e9 @ 1060:58e9 ==== 
 * signature: undefined __cdecl16far FUN_1060_58e9(undefined4 * param_1)
 * body: 1060:58e9-1060:5a67
 */

void __cdecl16far FUN_1060_58e9(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  int iVar6;
  undefined2 *puStack_12c;
  undefined1 *puStack_12a;
  undefined2 uStack_124;
  undefined1 *puStack_122;
  undefined2 *puStack_120;
  undefined2 *puStack_11e;
  byte *pbVar7;
  byte local_110 [256];
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if ((((*(char *)((int)puVar2 + 0x29) != '\0') || (*(char *)((int)puVar2 + 0x2a) == '\0')) ||
      ((*(byte *)((int)puVar2 + 0xf5) & 8) != 0)) || (*(char *)((int)puVar2 + 0xf2) == '\x01')) {
    pbVar7 = (byte *)CONCAT22(unaff_SS,local_110);
    FUN_1070_07eb(0xf02d,pbVar7);
    puStack_11e = (undefined2 *)0x592c;
    puVar5 = (undefined4 *)FUN_1070_13a3(&UNK_1058_0052,'\x01',pbVar7);
    FUN_1070_3041(0x1070,puVar5);
  }
  iVar1 = GETCAPTURE();
  if (iVar1 != 0) {
    GETCAPTURE();
    puStack_11e = (undefined2 *)0x0;
    puStack_120 = (undefined2 *)&DAT_1078_13b0;
    puStack_122 = (undefined1 *)0x594f;
    SENDMESSAGE();
  }
  RELEASECAPTURE();
  *(byte *)((int)puVar2 + 0xf5) = *(byte *)((int)puVar2 + 0xf5) | 8;
  local_10 = GETACTIVEWINDOW();
  local_a = DAT_1078_093c;
  uVar4 = (undefined2)((ulong)DAT_1078_1122 >> 0x10);
  iVar1 = (int)DAT_1078_1122;
  local_e = *(undefined2 *)(iVar1 + 0x3c);
  local_c = *(undefined2 *)(iVar1 + 0x3e);
  *(int *)(iVar1 + 0x3c) = (int)puVar2;
  *(undefined2 *)(iVar1 + 0x3e) = uVar3;
  puStack_11e = (undefined2 *)&DAT_1078_13b0;
  puStack_120 = (undefined2 *)0x5996;
  uVar4 = uVar3;
  local_8 = FUN_1060_0eb2(0);
  puStack_11e = (undefined2 *)0x1060;
  puStack_120 = (undefined2 *)0x58e3;
  uStack_124 = DAT_1078_0c28;
  puStack_12a = (undefined1 *)0x1060;
  puStack_12c = (undefined2 *)0x59b4;
  DAT_1078_0c28 = (undefined2 **)&uStack_124;
  puStack_122 = &stack0xfffe;
  local_6 = uVar4;
  FUN_1060_5870(param_1);
  puStack_12c = DAT_1078_0c28;
  DAT_1078_0c28 = &puStack_12c;
  puStack_12a = &stack0xfffe;
  FUN_1058_64ed(param_1);
  SENDMESSAGE(0x1058,0,0,0,0xf00);
  *(undefined2 *)(puVar2 + 0x41) = 0;
  do {
    FUN_1060_6fe7(DAT_1078_111e);
    if (*(char *)((int)DAT_1078_111e + 0x59) == '\0') {
      if (*(int *)(puVar2 + 0x41) != 0) {
        FUN_1060_57cf(param_1);
      }
    }
    else {
      *(undefined2 *)(puVar2 + 0x41) = 2;
    }
  } while (*(int *)(puVar2 + 0x41) == 0);
  local_4 = *(undefined2 *)(puVar2 + 0x41);
  uVar4 = FUN_1058_64ed(param_1);
  SENDMESSAGE(0x1058,0,0,0,0xf01);
  uVar3 = FUN_1058_64ed(param_1);
  iVar6 = 0x1058;
  iVar1 = GETACTIVEWINDOW(0x1058,uVar3,uVar4);
  DAT_1078_0c28 = (undefined2 **)uVar3;
  if (iVar1 != iVar6) {
    local_10 = 0;
  }
  puStack_12c = (undefined2 *)&DAT_1078_13b0;
  FUN_1060_585d(param_1);
  return;
}


