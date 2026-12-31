
/* ==== FUN_1028_3968 @ 1028:3968 ==== 
 * signature: undefined4 __stdcall16far FUN_1028_3968(undefined4 param_1)
 * body: 1028:3968-1028:397c
 */

undefined4 __stdcall16far FUN_1028_3968(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  return CONCAT22(uVar1,(uint)*(byte *)((int)param_1 + 1) + (int)param_1 + 2);
}


