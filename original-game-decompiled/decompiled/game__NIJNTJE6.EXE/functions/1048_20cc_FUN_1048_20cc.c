
/* ==== FUN_1048_20cc @ 1048:20cc ==== 
 * signature: undefined __stdcall16far FUN_1048_20cc(undefined4 * param_1, char param_2)
 * body: 1048:20cc-1048:20ee
 */

void __stdcall16far FUN_1048_20cc(undefined4 *param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((int)(undefined4 *)param_1 + 0x93) != param_2) {
    *(char *)((int)(undefined4 *)param_1 + 0x93) = param_2;
    FUN_1048_1fd3(param_1);
  }
  return;
}


