
/* ==== FUN_1050_2199 @ 1050:2199 ==== 
 * signature: undefined __stdcall16far FUN_1050_2199(undefined4 param_1)
 * body: 1050:2199-1050:21ef
 */

void __stdcall16far FUN_1050_2199(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(int *)(iVar1 + 4) != 0) && ((*(byte *)(iVar1 + 6) & 0xf1) != *(byte *)(iVar1 + 6))) {
    SELECTOBJECT(unaff_CS,DAT_1078_100c);
    SELECTOBJECT((undefined2 *)&DAT_1078_13b0,DAT_1078_100e);
    SELECTOBJECT((undefined2 *)&DAT_1078_13b0,DAT_1078_1010);
    *(byte *)(iVar1 + 6) = *(byte *)(iVar1 + 6) & 0xf1;
  }
  return;
}


