
/* ==== FUN_1050_48aa @ 1050:48aa ==== 
 * signature: undefined __stdcall16far FUN_1050_48aa(undefined4 param_1)
 * body: 1050:48aa-1050:48cd
 */

void __stdcall16far FUN_1050_48aa(undefined4 param_1)

{
  undefined2 *puVar1;
  
  if (*(int *)((int)param_1 + 10) != 0) {
    puVar1 = (undefined2 *)((int)param_1 + 8);
    (*(code *)*puVar1)();
  }
  return;
}


