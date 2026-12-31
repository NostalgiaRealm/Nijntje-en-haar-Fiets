
/* ==== FUN_1050_243a @ 1050:243a ==== 
 * signature: undefined __stdcall16far FUN_1050_243a(undefined4 param_1)
 * body: 1050:243a-1050:245c
 */

void __stdcall16far FUN_1050_243a(undefined4 param_1)

{
  byte *pbVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(byte *)((int)param_1 + 6) & 2) != 0) {
    pbVar1 = (byte *)((int)param_1 + 6);
    *pbVar1 = *pbVar1 & 0xfd;
    SELECTOBJECT(unaff_CS,DAT_1078_1010);
  }
  return;
}


