
/* ==== FUN_1068_4a7d @ 1068:4a7d ==== 
 * signature: undefined __stdcall16far FUN_1068_4a7d(undefined4 param_1, byte * param_2)
 * body: 1068:4a7d-1068:4aa4
 */

void __stdcall16far FUN_1068_4a7d(undefined4 param_1,byte *param_2)

{
  uint uVar1;
  int unaff_CS;
  
  uVar1 = *param_2 + 1;
  if (SCARRY2((uint)*param_2,1)) {
    uVar1 = FUN_1070_2888(unaff_CS);
  }
  FUN_1068_4115(param_1,uVar1,(int)uVar1 >> 0xf,param_2);
  return;
}


