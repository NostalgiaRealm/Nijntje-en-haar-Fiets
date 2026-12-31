
/* ==== TForm_dyn_ffea @ 1060:2dce ==== 
 * signature: undefined __stdcall16far TForm_dyn_ffea(undefined4 param_1)
 * body: 1060:2dce-1060:2df5
 */

void __stdcall16far TForm_dyn_ffea(undefined4 param_1)

{
  undefined2 *puVar1;
  
  if (*(int *)((int)param_1 + 0x166) != 0) {
    puVar1 = (undefined2 *)((int)param_1 + 0x164);
    (*(code *)*puVar1)();
  }
  return;
}


