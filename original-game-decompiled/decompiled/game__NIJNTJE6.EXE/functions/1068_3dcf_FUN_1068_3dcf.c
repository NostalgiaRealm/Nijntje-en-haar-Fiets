
/* ==== FUN_1068_3dcf @ 1068:3dcf ==== 
 * signature: undefined __stdcall16far FUN_1068_3dcf(undefined4 param_1)
 * body: 1068:3dcf-1068:3e0c
 */

void __stdcall16far FUN_1068_3dcf(undefined4 param_1)

{
  undefined2 unaff_SS;
  byte *pbVar1;
  byte local_106 [256];
  int local_6;
  int local_4;
  
  FUN_1068_2f7a(param_1,4,0,(undefined1 *)CONCAT22(unaff_SS,&local_6));
  if ((local_4 != DAT_1078_0b08) || (local_6 != DAT_1078_0b06)) {
    pbVar1 = (byte *)CONCAT22(unaff_SS,local_106);
    FUN_1070_07eb(0xf008,pbVar1);
    FUN_1068_2b5d(pbVar1);
  }
  return;
}


