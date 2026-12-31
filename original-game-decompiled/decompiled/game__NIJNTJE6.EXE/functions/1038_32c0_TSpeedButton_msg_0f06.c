
/* ==== TSpeedButton_msg_0f06 @ 1038:32c0 ==== 
 * signature: undefined __stdcall16far TSpeedButton_msg_0f06(undefined4 * param_1, undefined4 param_2)
 * body: 1038:32c0-1038:3324
 */

void __stdcall16far TSpeedButton_msg_0f06(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined2 unaff_SS;
  byte *pbVar3;
  undefined1 uVar4;
  byte local_106 [256];
  undefined4 local_6;
  
  uVar4 = (undefined1)*(undefined2 *)((int)param_2 + 2);
  pbVar3 = (byte *)CONCAT22(unaff_SS,local_106);
  local_6 = param_2;
  FUN_1058_1e00(param_1,pbVar3);
  uVar2 = FUN_1060_16ad(pbVar3,uVar4);
  if (((char)uVar2 != '\0') && (*(char *)((int)(undefined4 *)param_1 + 0x2a) != '\0')) {
    FUN_1070_3aaf();
    *(undefined2 *)((int)local_6 + 8) = 1;
    *(undefined2 *)((int)local_6 + 10) = 0;
    return;
  }
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)(0x1060,param_1,param_2);
  return;
}


