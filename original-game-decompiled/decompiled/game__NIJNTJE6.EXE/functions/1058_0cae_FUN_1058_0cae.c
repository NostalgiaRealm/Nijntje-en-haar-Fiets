
/* ==== FUN_1058_0cae @ 1058:0cae ==== 
 * signature: undefined __stdcall16far FUN_1058_0cae(byte * param_1, byte * param_2)
 * body: 1058:0cae-1058:0d0e
 */

void __stdcall16far FUN_1058_0cae(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  uint uVar2;
  byte *pbVar3;
  byte local_104 [256];
  byte *local_4;
  
  local_4 = FUN_1070_3520(param_1,(byte *)CONCAT22(unaff_CS,(byte *)&DAT_1078_0cac));
  if (local_4 == (byte *)0x0) {
    FUN_1070_348f(0xff,param_2,param_1);
  }
  else {
    pbVar3 = (byte *)CONCAT22(unaff_SS,local_104);
    uVar2 = 1;
    pbVar1 = local_4 + -1;
    if (SBORROW2((int)local_4,1)) {
      pbVar1 = (byte *)FUN_1070_2888(0x1070);
    }
    FUN_1070_34b3((uint)pbVar1,uVar2,param_1,pbVar3);
    FUN_1070_348f(0xff,param_2,pbVar3);
  }
  return;
}


