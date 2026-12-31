
/* ==== FUN_1068_480d @ 1068:480d ==== 
 * signature: undefined __stdcall16near FUN_1068_480d(int param_1)
 * body: 1068:480d-1068:4862
 */

void FUN_1068_480d(int param_1)

{
  undefined2 unaff_SS;
  byte *pbVar1;
  byte local_202 [256];
  byte local_102 [256];
  
  pbVar1 = (byte *)CONCAT22(unaff_SS,local_202);
  FUN_1028_3c2c(CONCAT22(*(undefined2 *)(param_1 + 0xc),*(undefined2 *)(param_1 + 10)),
                (undefined4 *)
                CONCAT22(*(undefined2 *)(param_1 + 0x10),
                         (undefined4 *)*(undefined2 *)(param_1 + 0xe)),pbVar1);
  FUN_1070_348f(0xff,(byte *)CONCAT22(unaff_SS,local_102),pbVar1);
  if (local_102[0] != 0) {
    FUN_1068_458b(param_1);
    FUN_1068_4aa5(*(undefined4 *)(param_1 + 6),(byte *)CONCAT22(unaff_SS,local_102));
  }
  return;
}


