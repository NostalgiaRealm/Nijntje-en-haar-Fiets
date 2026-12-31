
/* ==== FUN_1030_0f84 @ 1030:0f84 ==== 
 * signature: undefined __stdcall16far FUN_1030_0f84(int param_1, byte * param_2)
 * body: 1030:0f84-1030:0fb1
 */

void __stdcall16far FUN_1030_0f84(int param_1,byte *param_2)

{
  undefined2 unaff_SS;
  byte *pbVar1;
  byte local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0xf8f;
  FUN_1070_288e();
  pbVar1 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1030_0578(param_1,pbVar1);
  FUN_1070_348f(0xff,param_2,pbVar1);
  return;
}


