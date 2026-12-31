
/* ==== FUN_1060_209b @ 1060:209b ==== 
 * signature: undefined __stdcall16far FUN_1060_209b(undefined4 param_1)
 * body: 1060:209b-1060:20c7
 */

void __stdcall16far FUN_1060_209b(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(char *)(iVar1 + 0xe1) == '\0') {
    FUN_1060_198e(*(undefined4 *)(iVar1 + 0xd8));
    FUN_1060_198e(*(undefined4 *)(iVar1 + 0xdc));
  }
  return;
}


