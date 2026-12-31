
/* ==== FUN_1050_5f0b @ 1050:5f0b ==== 
 * signature: undefined __stdcall16far FUN_1050_5f0b(undefined4 param_1)
 * body: 1050:5f0b-1050:5f29
 */

void __stdcall16far FUN_1050_5f0b(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x12) != 0 || *(int *)(iVar1 + 0x14) != 0) {
    FUN_1050_5504(*(undefined4 *)(iVar1 + 0x12));
  }
  return;
}


