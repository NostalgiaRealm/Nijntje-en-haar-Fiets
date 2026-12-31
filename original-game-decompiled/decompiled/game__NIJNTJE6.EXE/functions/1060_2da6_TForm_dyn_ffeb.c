
/* ==== TForm_dyn_ffeb @ 1060:2da6 ==== 
 * signature: undefined __stdcall16far TForm_dyn_ffeb(undefined4 param_1)
 * body: 1060:2da6-1060:2dcd
 */

void __stdcall16far TForm_dyn_ffeb(undefined4 param_1)

{
  undefined2 *puVar1;
  
  if (*(int *)((int)param_1 + 0x14e) != 0) {
    puVar1 = (undefined2 *)((int)param_1 + 0x14c);
    (*(code *)*puVar1)();
  }
  return;
}


