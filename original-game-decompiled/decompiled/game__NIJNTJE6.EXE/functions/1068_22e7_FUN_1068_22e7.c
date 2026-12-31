
/* ==== FUN_1068_22e7 @ 1068:22e7 ==== 
 * signature: undefined4 __stdcall16far FUN_1068_22e7(undefined4 * param_1)
 * body: 1068:22e7-1068:230c
 */

undefined4 __stdcall16far FUN_1068_22e7(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined2 *)((int)*param_1 + 8);
  uVar2 = (*(code *)*puVar1)();
  return uVar2;
}


