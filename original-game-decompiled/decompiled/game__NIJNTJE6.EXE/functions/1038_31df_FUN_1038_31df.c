
/* ==== FUN_1038_31df @ 1038:31df ==== 
 * signature: undefined __stdcall16far FUN_1038_31df(undefined4 param_1, char param_2)
 * body: 1038:31df-1038:3201
 */

void __stdcall16far FUN_1038_31df(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((int)param_1 + 0x96) != param_2) {
    *(char *)((int)param_1 + 0x96) = param_2;
    FUN_1038_3082(param_1);
  }
  return;
}


