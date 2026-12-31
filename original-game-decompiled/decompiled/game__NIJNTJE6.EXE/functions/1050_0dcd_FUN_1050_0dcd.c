
/* ==== FUN_1050_0dcd @ 1050:0dcd ==== 
 * signature: undefined1 __stdcall16far FUN_1050_0dcd(byte param_1, byte * param_2, int param_3, int param_4)
 * body: 1050:0dcd-1050:0e2f
 */

undefined1 __stdcall16far FUN_1050_0dcd(byte param_1,byte *param_2,int param_3,int param_4)

{
  undefined2 unaff_SS;
  byte *pbVar1;
  byte local_106 [256];
  int local_6;
  undefined1 local_3;
  
  local_6 = 0;
  while ((*(int *)(local_6 * 8 + 0x388) != param_4 || (*(int *)(local_6 * 8 + 0x386) != param_3))) {
    if (local_6 == 0x24) {
      return 0;
    }
    local_6 = local_6 + 1;
  }
  local_3 = 1;
  pbVar1 = (byte *)CONCAT22(unaff_SS,local_106);
  FUN_1070_0b99((byte *)CONCAT22(*(undefined2 *)(local_6 * 8 + 0x38c),
                                 (byte *)*(undefined2 *)(local_6 * 8 + 0x38a)),pbVar1);
  FUN_1070_348f(param_1,param_2,pbVar1);
  return local_3;
}


