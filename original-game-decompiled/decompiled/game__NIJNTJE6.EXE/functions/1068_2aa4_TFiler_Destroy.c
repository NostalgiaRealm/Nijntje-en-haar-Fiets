
/* ==== TFiler_Destroy @ 1068:2aa4 ==== 
 * signature: undefined __stdcall16far TFiler_Destroy(undefined4 param_1, char param_2)
 * body: 1068:2aa4-1068:2ad3
 */

void __stdcall16far TFiler_Destroy(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((int)param_1 + 8) != 0 || *(int *)((int)param_1 + 10) != 0) {
    FUN_1070_25e6();
  }
  if (param_2 != '\0') {
    FUN_1070_3a54();
  }
  return;
}


