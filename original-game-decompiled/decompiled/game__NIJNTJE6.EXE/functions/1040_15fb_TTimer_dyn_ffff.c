
/* ==== TTimer_dyn_ffff @ 1040:15fb ==== 
 * signature: undefined __stdcall16far TTimer_dyn_ffff(undefined4 param_1)
 * body: 1040:15fb-1040:161e
 */

void __stdcall16far TTimer_dyn_ffff(undefined4 param_1)

{
  undefined2 *puVar1;
  
  if (*(int *)((int)param_1 + 0x22) != 0) {
    puVar1 = (undefined2 *)((int)param_1 + 0x20);
    (*(code *)*puVar1)();
  }
  return;
}


