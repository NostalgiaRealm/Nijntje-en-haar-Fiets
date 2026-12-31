
/* ==== FUN_1040_1a6b @ 1040:1a6b ==== 
 * signature: undefined __stdcall16far FUN_1040_1a6b(undefined4 * param_1, undefined1 param_2)
 * body: 1040:1a6b-1040:1a85
 */

void __stdcall16far FUN_1040_1a6b(undefined4 *param_1,undefined1 param_2)

{
  undefined2 *puVar1;
  
  *(undefined1 *)((undefined4 *)param_1 + 0x3b) = param_2;
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)();
  return;
}


