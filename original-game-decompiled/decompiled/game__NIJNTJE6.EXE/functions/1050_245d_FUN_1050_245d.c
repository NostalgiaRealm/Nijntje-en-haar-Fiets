
/* ==== FUN_1050_245d @ 1050:245d ==== 
 * signature: undefined __stdcall16far FUN_1050_245d(undefined4 param_1)
 * body: 1050:245d-1050:247f
 */

void __stdcall16far FUN_1050_245d(undefined4 param_1)

{
  byte *pbVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(byte *)((int)param_1 + 6) & 4) != 0) {
    pbVar1 = (byte *)((int)param_1 + 6);
    *pbVar1 = *pbVar1 & 0xfb;
    SELECTOBJECT(unaff_CS,DAT_1078_100c);
  }
  return;
}


