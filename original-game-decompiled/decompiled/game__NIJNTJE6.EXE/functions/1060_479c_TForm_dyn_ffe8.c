
/* ==== TForm_dyn_ffe8 @ 1060:479c ==== 
 * signature: undefined __stdcall16far TForm_dyn_ffe8(undefined4 param_1)
 * body: 1060:479c-1060:47c3
 */

void __stdcall16far TForm_dyn_ffe8(undefined4 param_1)

{
  undefined2 *puVar1;
  
  if (*(int *)((int)param_1 + 0x15e) != 0) {
    puVar1 = (undefined2 *)((int)param_1 + 0x15c);
    (*(code *)*puVar1)();
  }
  return;
}


