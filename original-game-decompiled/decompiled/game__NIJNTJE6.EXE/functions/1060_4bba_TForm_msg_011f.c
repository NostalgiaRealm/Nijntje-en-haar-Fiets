
/* ==== TForm_msg_011f @ 1060:4bba ==== 
 * signature: undefined __stdcall16far TForm_msg_011f(undefined4 param_1, undefined4 param_2)
 * body: 1060:4bba-1060:4c81
 */

void __stdcall16far TForm_msg_011f(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte local_20c [256];
  byte local_10c [256];
  undefined4 local_c;
  undefined1 local_7;
  undefined4 local_6;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x100) != 0 || *(int *)(iVar1 + 0x102) != 0) {
    local_c = param_2;
    uVar3 = FUN_1040_354e(*(undefined4 *)(iVar1 + 0x100));
    *(undefined2 *)(iVar1 + 0x10a) = (int)uVar3;
    *(undefined2 *)(iVar1 + 0x10c) = (int)((ulong)uVar3 >> 0x10);
    local_7 = (*(uint *)((int)local_c + 4) & 0x10) != 0;
    local_6 = FUN_1040_3507(*(undefined4 *)(iVar1 + 0x100));
    if ((int)local_6 == 0 && (int)((ulong)local_6 >> 0x10) == 0) {
      FUN_1060_7df1(DAT_1078_111e,(byte *)0x10404bb9);
    }
    else {
      pbVar5 = (byte *)CONCAT22(unaff_SS,local_20c);
      pbVar4 = (byte *)CONCAT22(unaff_SS,local_10c);
      FUN_1040_2cbe(local_6,pbVar4);
      FUN_1058_0d11(pbVar4,pbVar5);
      FUN_1060_7df1(DAT_1078_111e,pbVar5);
    }
  }
  return;
}


