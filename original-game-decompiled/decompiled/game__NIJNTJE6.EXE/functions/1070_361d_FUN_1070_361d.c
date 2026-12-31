
/* ==== FUN_1070_361d @ 1070:361d ==== 
 * signature: undefined __stdcall16far FUN_1070_361d(int param_1, int param_2, byte * param_3)
 * body: 1070:361d-1070:368b
 */

void __stdcall16far FUN_1070_361d(int param_1,int param_2,byte *param_3)

{
  undefined2 unaff_SS;
  byte *pbVar1;
  byte *pbVar2;
  byte local_202 [256];
  byte local_102 [256];
  
  if (((0 < param_1) && (0 < param_2)) && (param_2 < 0x100)) {
    if (0xff < param_1) {
      param_1 = 0xff;
    }
    pbVar2 = (byte *)CONCAT22(unaff_SS,local_102);
    FUN_1070_34b3(param_2 - 1,1,param_3,pbVar2);
    pbVar1 = (byte *)CONCAT22(unaff_SS,local_202);
    FUN_1070_34b3(0xff,param_2 + param_1,param_3,pbVar1);
    FUN_1070_34f4(pbVar1,pbVar2);
    FUN_1070_348f(0xff,param_3,pbVar2);
  }
  return;
}


