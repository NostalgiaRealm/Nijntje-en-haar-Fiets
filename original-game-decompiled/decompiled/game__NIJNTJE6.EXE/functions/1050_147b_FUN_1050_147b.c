
/* ==== FUN_1050_147b @ 1050:147b ==== 
 * signature: undefined __stdcall16far FUN_1050_147b(undefined4 param_1, char param_2)
 * body: 1050:147b-1050:149e
 */

void __stdcall16far FUN_1050_147b(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((int)param_1 + 0x10) != param_2) {
    *(char *)((int)param_1 + 0x10) = param_2;
    FUN_1070_3aaf();
  }
  return;
}


