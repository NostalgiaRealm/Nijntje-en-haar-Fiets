
/* ==== FUN_1040_2e4b @ 1040:2e4b ==== 
 * signature: undefined __stdcall16far FUN_1040_2e4b(undefined4 param_1, char param_2)
 * body: 1040:2e4b-1040:2e70
 */

void __stdcall16far FUN_1040_2e4b(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((int)param_1 + 0x1f) != param_2) {
    *(char *)((int)param_1 + 0x1f) = param_2;
    FUN_1070_3aaf();
  }
  return;
}


