
/* ==== FUN_1040_130f @ 1040:130f ==== 
 * signature: undefined __stdcall16far FUN_1040_130f(undefined4 * param_1, undefined1 param_2)
 * body: 1040:130f-1040:1329
 */

void __stdcall16far FUN_1040_130f(undefined4 *param_1,undefined1 param_2)

{
  undefined2 *puVar1;
  
  *(undefined1 *)((int)(undefined4 *)param_1 + 0x93) = param_2;
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)();
  return;
}


