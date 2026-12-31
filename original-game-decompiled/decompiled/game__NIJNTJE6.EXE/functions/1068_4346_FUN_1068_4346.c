
/* ==== FUN_1068_4346 @ 1068:4346 ==== 
 * signature: undefined __stdcall16far FUN_1068_4346(undefined4 param_1, byte * param_2)
 * body: 1068:4346-1068:43a5
 */

void __stdcall16far FUN_1068_4346(undefined4 param_1,byte *param_2)

{
  undefined2 unaff_CS;
  undefined1 in_ZF;
  
  FUN_1070_3566((byte *)CONCAT22(unaff_CS,(byte *)0x433b),param_2);
  if ((bool)in_ZF) {
    FUN_1068_4ac7(param_1);
  }
  else {
    FUN_1070_3566((byte *)0x10704341,param_2);
    if ((bool)in_ZF) {
      FUN_1068_4ac7(param_1);
    }
    else {
      FUN_1068_4ac7(param_1);
      FUN_1068_4a7d(param_1,param_2);
    }
  }
  return;
}


