
/* ==== FUN_1070_35be @ 1070:35be ==== 
 * signature: undefined __stdcall16far FUN_1070_35be(uint param_1, byte param_2, byte * param_3, byte * param_4)
 * body: 1070:35be-1070:361c
 */

void __stdcall16far FUN_1070_35be(uint param_1,byte param_2,byte *param_3,byte *param_4)

{
  undefined2 unaff_SS;
  byte *pbVar1;
  byte *pbVar2;
  byte local_202 [256];
  byte local_102 [256];
  
  if ((int)param_1 < 1) {
    param_1 = 1;
  }
  pbVar2 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1070_34b3(param_1 - 1,1,param_3,pbVar2);
  FUN_1070_34f4(param_4,pbVar2);
  pbVar1 = (byte *)CONCAT22(unaff_SS,local_202);
  FUN_1070_34b3(0xff,param_1,param_3,pbVar1);
  FUN_1070_34f4(pbVar1,pbVar2);
  FUN_1070_348f(param_2,param_3,pbVar2);
  return;
}


