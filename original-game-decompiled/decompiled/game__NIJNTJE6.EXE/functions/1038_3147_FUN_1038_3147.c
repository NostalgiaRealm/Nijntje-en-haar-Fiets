
/* ==== FUN_1038_3147 @ 1038:3147 ==== 
 * signature: undefined __stdcall16far FUN_1038_3147(undefined4 param_1, int param_2)
 * body: 1038:3147-1038:3169
 */

void __stdcall16far FUN_1038_3147(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((int)param_1 + 0x8e) != param_2) {
    *(int *)((int)param_1 + 0x8e) = param_2;
    FUN_1038_3082(param_1);
  }
  return;
}


