
/* ==== TfrmMenu_HotImage2MouseUp @ 1008:16f5 ==== 
 * signature: undefined __stdcall16far TfrmMenu_HotImage2MouseUp(undefined2 param_1, undefined2 param_2)
 * body: 1008:16f5-1008:1782
 */

void __stdcall16far TfrmMenu_HotImage2MouseUp(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  char in_stack_0000000e;
  
  FUN_1070_288e();
  FUN_1030_125a();
  if (((DAT_1078_0fc8 != '\0') || (in_stack_0000000e != '\x01')) && (DAT_1078_0fc3 == '\0')) {
    DAT_1078_0d4c =
         (undefined4 *)TForm_virtual_2c((undefined4 *)&UNK_1000_38e8,'\x01',param_1,param_2);
    if (DAT_1078_0fb1 != '\0') {
      uVar1 = FUN_1058_64ed(DAT_1078_0d4c);
      SETSYSMODALWINDOW(0x1058,uVar1);
    }
    FUN_1060_58e9(DAT_1078_0d4c);
    FUN_1070_39c4(DAT_1078_0d4c);
    if (DAT_1078_0fb1 != '\0') {
      uVar1 = FUN_1058_64ed(DAT_1078_0d46);
      SETSYSMODALWINDOW(0x1058,uVar1);
    }
  }
  return;
}


