
/* ==== FUN_1058_0d11 @ 1058:0d11 ==== 
 * signature: undefined __stdcall16far FUN_1058_0d11(byte * param_1, byte * param_2)
 * body: 1058:0d11-1058:0d72
 */

void __stdcall16far FUN_1058_0d11(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  byte *pbVar2;
  byte local_104 [256];
  byte *local_4;
  
  local_4 = FUN_1070_3520(param_1,(byte *)CONCAT22(unaff_CS,(byte *)0xd0f));
  if (local_4 == (byte *)0x0) {
    FUN_1070_348f(0xff,param_2,param_1);
  }
  else {
    pbVar2 = (byte *)CONCAT22(unaff_SS,local_104);
    pbVar1 = local_4 + 1;
    if (SCARRY2((int)local_4,1)) {
      pbVar1 = (byte *)FUN_1070_2888(0x1070);
    }
    FUN_1070_34b3(0xff,(uint)pbVar1,param_1,pbVar2);
    FUN_1070_348f(0xff,param_2,pbVar2);
  }
  return;
}


