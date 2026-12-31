
/* ==== TStrings_virtual_24 @ 1068:12bb ==== 
 * signature: undefined2 __stdcall16far TStrings_virtual_24(undefined4 * param_1)
 * body: 1068:12bb-1068:12e8
 */

undefined2 __stdcall16far TStrings_virtual_24(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  uVar2 = (*(code *)*puVar1)();
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)();
  return uVar2;
}


