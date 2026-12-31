
/* ==== FUN_1070_39c4 @ 1070:39c4 ==== 
 * signature: undefined __stdcall16far FUN_1070_39c4(undefined4 * param_1)
 * body: 1070:39c4-1070:39de
 */

void __stdcall16far FUN_1070_39c4(undefined4 *param_1)

{
  undefined2 *puVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*param_1 + -4);
    (*(code *)*puVar1)();
  }
  return;
}


