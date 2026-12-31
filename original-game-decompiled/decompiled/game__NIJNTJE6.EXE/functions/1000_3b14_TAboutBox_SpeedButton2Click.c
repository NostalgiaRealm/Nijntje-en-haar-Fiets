
/* ==== TAboutBox_SpeedButton2Click @ 1000:3b14 ==== 
 * signature: undefined __stdcall16far TAboutBox_SpeedButton2Click(undefined2 param_1, undefined2 param_2)
 * body: 1000:3b14-1000:3b84
 */

void __stdcall16far TAboutBox_SpeedButton2Click(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  
  FUN_1070_288e();
  uVar5 = 0x1070;
  puVar3 = (undefined4 *)TForm_virtual_2c((undefined4 *)&UNK_1000_3cfa,'\x01',param_1,param_2);
  uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
  puVar4 = (undefined4 *)puVar3;
  if (DAT_1078_0fb1 != '\0') {
    uVar5 = FUN_1058_64ed(puVar3);
    SETSYSMODALWINDOW(0x1058,uVar5);
  }
  FUN_1060_58e9(puVar3);
  if (DAT_1078_0fb1 != '\0') {
    uVar1 = FUN_1058_64ed(DAT_1078_0d4c);
    SETSYSMODALWINDOW(0x1058,uVar1,puVar4,uVar2,uVar5);
  }
  FUN_1070_39c4(puVar3);
  return;
}


