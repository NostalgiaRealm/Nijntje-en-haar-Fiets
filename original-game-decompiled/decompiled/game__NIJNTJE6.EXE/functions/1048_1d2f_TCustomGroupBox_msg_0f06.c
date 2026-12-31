
/* ==== TCustomGroupBox_msg_0f06 @ 1048:1d2f ==== 
 * signature: undefined __stdcall16far TCustomGroupBox_msg_0f06(undefined4 * param_1, undefined4 param_2)
 * body: 1048:1d2f-1048:1d95
 */

void __stdcall16far TCustomGroupBox_msg_0f06(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  byte *pbVar3;
  undefined1 uVar4;
  byte local_106 [256];
  undefined4 local_6;
  
  uVar4 = (undefined1)*(undefined2 *)((int)param_2 + 2);
  pbVar3 = local_106;
  local_6 = param_2;
  FUN_1058_1e00(param_1,(byte *)CONCAT22(unaff_SS,pbVar3));
  uVar1 = FUN_1060_16ad((byte *)CONCAT22(unaff_SS,pbVar3),uVar4);
  if ((char)uVar1 != '\0') {
    uVar2 = FUN_1058_63f8((int)(undefined4 *)param_1,(int)((ulong)param_1 >> 0x10));
    if ((char)uVar2 != '\0') {
      FUN_1058_6a74(param_1);
      *(undefined2 *)((int)local_6 + 8) = 1;
      *(undefined2 *)((int)local_6 + 10) = 0;
      return;
    }
  }
  TWinControl_msg_0f06(param_1,param_2);
  return;
}


