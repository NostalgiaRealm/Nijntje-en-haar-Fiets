
/* ==== FUN_1050_2480 @ 1050:2480 ==== 
 * signature: undefined __stdcall16far FUN_1050_2480(undefined4 param_1)
 * body: 1050:2480-1050:24a2
 */

void __stdcall16far FUN_1050_2480(undefined4 param_1)

{
  byte *pbVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(byte *)((int)param_1 + 6) & 8) != 0) {
    pbVar1 = (byte *)((int)param_1 + 6);
    *pbVar1 = *pbVar1 & 0xf7;
    SELECTOBJECT(unaff_CS,DAT_1078_100e);
  }
  return;
}


