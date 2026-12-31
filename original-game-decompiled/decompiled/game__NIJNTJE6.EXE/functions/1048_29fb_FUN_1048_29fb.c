
/* ==== FUN_1048_29fb @ 1048:29fb ==== 
 * signature: undefined __stdcall16far FUN_1048_29fb(undefined4 * param_1, char param_2)
 * body: 1048:29fb-1048:2a1d
 */

void __stdcall16far FUN_1048_29fb(undefined4 *param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((int)(undefined4 *)param_1 + 0xda) != param_2) {
    *(char *)((int)(undefined4 *)param_1 + 0xda) = param_2;
    FUN_1058_418f(param_1);
  }
  return;
}


