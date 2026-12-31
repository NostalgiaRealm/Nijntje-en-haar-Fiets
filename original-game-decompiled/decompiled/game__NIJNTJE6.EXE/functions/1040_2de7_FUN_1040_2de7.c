
/* ==== FUN_1040_2de7 @ 1040:2de7 ==== 
 * signature: undefined __stdcall16far FUN_1040_2de7(undefined4 param_1, char param_2)
 * body: 1040:2de7-1040:2e0c
 */

void __stdcall16far FUN_1040_2de7(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((int)param_1 + 0x1a) != param_2) {
    *(char *)((int)param_1 + 0x1a) = param_2;
    FUN_1070_3aaf();
  }
  return;
}


