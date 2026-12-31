
/* ==== FUN_1058_2535 @ 1058:2535 ==== 
 * signature: undefined4 __stdcall16far FUN_1058_2535(undefined4 * param_1)
 * body: 1058:2535-1058:2587
 */

undefined4 __stdcall16far FUN_1058_2535(undefined4 *param_1)

{
  undefined2 *puVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x40);
    (*(code *)*puVar1)();
  }
  return 0;
}


