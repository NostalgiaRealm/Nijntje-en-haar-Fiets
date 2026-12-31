
/* ==== FUN_1068_0db7 @ 1068:0db7 ==== 
 * signature: undefined4 * __stdcall16far FUN_1068_0db7(undefined4 * param_1)
 * body: 1068:0db7-1068:0de6
 */

undefined4 * __stdcall16far FUN_1068_0db7(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((undefined4 *)param_1 + 2) == *(int *)((int)(undefined4 *)param_1 + 10)) {
    puVar1 = (undefined2 *)((int)*param_1 + 4);
    (*(code *)*puVar1)();
  }
  return param_1;
}


