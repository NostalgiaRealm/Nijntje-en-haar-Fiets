
/* ==== TStrings_virtual_28 @ 1068:12e9 ==== 
 * signature: undefined2 __stdcall16far TStrings_virtual_28(undefined4 * param_1)
 * body: 1068:12e9-1068:131c
 */

undefined2 __stdcall16far TStrings_virtual_28(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x24);
  uVar2 = (*(code *)*puVar1)();
  puVar1 = (undefined2 *)((int)*param_1 + 0x1c);
  (*(code *)*puVar1)();
  return uVar2;
}


