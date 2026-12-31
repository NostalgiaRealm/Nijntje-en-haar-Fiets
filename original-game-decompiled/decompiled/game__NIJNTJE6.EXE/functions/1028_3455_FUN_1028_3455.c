
/* ==== FUN_1028_3455 @ 1028:3455 ==== 
 * signature: undefined __stdcall16far FUN_1028_3455(undefined4 param_1, byte * param_2)
 * body: 1028:3455-1028:34c1
 */

void __stdcall16far FUN_1028_3455(undefined4 param_1,byte *param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  byte *pbVar2;
  byte local_202 [256];
  byte local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x3460;
  FUN_1070_288e();
  iVar1 = MCIGETERRORSTRING(0x1070,0xff,local_102,unaff_SS,*(undefined2 *)((int)param_1 + 0x1be));
  if (iVar1 == 0) {
    pbVar2 = (byte *)CONCAT22(unaff_SS,local_202);
    FUN_1070_07eb(0xf0bf,pbVar2);
    FUN_1070_348f(0xff,param_2,pbVar2);
  }
  else {
    pbVar2 = (byte *)CONCAT22(unaff_SS,local_202);
    FUN_1070_0b99((byte *)CONCAT22(unaff_SS,local_102),pbVar2);
    FUN_1070_348f(0xff,param_2,pbVar2);
  }
  return;
}


