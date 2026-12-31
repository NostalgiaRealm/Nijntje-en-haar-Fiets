
/* ==== FUN_1008_126e @ 1008:126e ==== 
 * signature: undefined __stdcall16far FUN_1008_126e(undefined2 param_1, undefined2 param_2)
 * body: 1008:126e-1008:131f
 */

void __stdcall16far FUN_1008_126e(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 *puVar3;
  byte *pbVar4;
  byte local_106 [256];
  undefined4 *local_6;
  
  _local_6 = CONCAT22(unaff_CS,0x1279);
  FUN_1070_288e();
  FUN_1060_5ff4(DAT_1078_1122,-0xb);
  pbVar4 = local_106;
  FUN_1070_3475(&DAT_1078_0e5c,(byte *)CONCAT22(unaff_SS,pbVar4));
  FUN_1070_34f4((byte *)0x10701268,(byte *)CONCAT22(unaff_SS,pbVar4));
  FUN_1070_348f(0x4f,(byte *)0x10780cca,(byte *)CONCAT22(unaff_SS,pbVar4));
  puVar3 = (undefined4 *)TForm_virtual_2c((undefined4 *)0x100000fb,'\x01',param_1,param_2);
  uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
  local_6 = (undefined4 *)puVar3;
  FUN_1060_5ff4(DAT_1078_1122,0);
  if (DAT_1078_0fb1 != '\0') {
    uVar1 = FUN_1058_64ed((undefined4 *)CONCAT22(uVar2,local_6));
    SETSYSMODALWINDOW(0x1058,uVar1);
  }
  FUN_1060_58e9((undefined4 *)CONCAT22(uVar2,local_6));
  FUN_1070_39c4((undefined4 *)CONCAT22(uVar2,local_6));
  if (DAT_1078_0fb1 != '\0') {
    uVar2 = FUN_1058_64ed(DAT_1078_0d46);
    SETSYSMODALWINDOW(0x1058,uVar2);
  }
  return;
}


