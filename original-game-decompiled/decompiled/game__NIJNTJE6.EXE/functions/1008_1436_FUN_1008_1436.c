
/* ==== FUN_1008_1436 @ 1008:1436 ==== 
 * signature: undefined __stdcall16far FUN_1008_1436(undefined2 param_1, undefined2 param_2)
 * body: 1008:1436-1008:14c0
 */

void __stdcall16far FUN_1008_1436(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  
  FUN_1070_288e();
  FUN_1060_5ff4(DAT_1078_1122,-0xb);
  puVar2 = (undefined4 *)TForm_virtual_2c((undefined4 *)&UNK_1008_19ae,'\x01',param_1,param_2);
  if (DAT_1078_0fb1 != '\0') {
    uVar1 = FUN_1058_64ed(puVar2);
    SETSYSMODALWINDOW(0x1058,uVar1);
  }
  FUN_1060_5ff4(DAT_1078_1122,0);
  FUN_1060_58e9(puVar2);
  FUN_1070_39c4(puVar2);
  if (DAT_1078_0fb1 != '\0') {
    uVar1 = FUN_1058_64ed(DAT_1078_0d46);
    SETSYSMODALWINDOW(0x1058,uVar1);
  }
  return;
}


