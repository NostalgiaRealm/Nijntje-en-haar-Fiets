
/* ==== FUN_1068_16dd @ 1068:16dd ==== 
 * signature: undefined __stdcall16far FUN_1068_16dd(undefined4 * param_1)
 * body: 1068:16dd-1068:170c
 */

void __stdcall16far FUN_1068_16dd(undefined4 *param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)();
  puVar1 = (undefined2 *)((int)*param_1 + 0x1c);
  (*(code *)*puVar1)();
  return;
}


