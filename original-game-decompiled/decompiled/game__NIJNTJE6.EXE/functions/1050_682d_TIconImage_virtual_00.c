
/* ==== TIconImage_virtual_00 @ 1050:682d ==== 
 * signature: undefined __stdcall16far TIconImage_virtual_00(undefined4 param_1)
 * body: 1050:682d-1050:684f
 */

void __stdcall16far TIconImage_virtual_00(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((int)param_1 + 10) != 0) {
    DESTROYICON();
  }
  *(undefined2 *)((int)param_1 + 10) = 0;
  return;
}


