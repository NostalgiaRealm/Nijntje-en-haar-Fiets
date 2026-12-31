
/* ==== TForm_dyn_ffec @ 1060:474c ==== 
 * signature: undefined __stdcall16far TForm_dyn_ffec(undefined4 param_1)
 * body: 1060:474c-1060:4773
 */

void __stdcall16far TForm_dyn_ffec(undefined4 param_1)

{
  undefined2 *puVar1;
  
  if (*(int *)((int)param_1 + 0x146) != 0) {
    puVar1 = (undefined2 *)((int)param_1 + 0x144);
    (*(code *)*puVar1)();
  }
  return;
}


