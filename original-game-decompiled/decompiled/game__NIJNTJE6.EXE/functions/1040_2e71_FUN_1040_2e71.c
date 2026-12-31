
/* ==== FUN_1040_2e71 @ 1040:2e71 ==== 
 * signature: undefined __stdcall16far FUN_1040_2e71(undefined4 param_1, char param_2)
 * body: 1040:2e71-1040:2e96
 */

void __stdcall16far FUN_1040_2e71(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((int)param_1 + 0x20) != param_2) {
    *(char *)((int)param_1 + 0x20) = param_2;
    FUN_1070_3aaf();
  }
  return;
}


