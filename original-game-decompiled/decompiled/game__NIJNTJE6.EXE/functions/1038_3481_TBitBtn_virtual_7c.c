
/* ==== TBitBtn_virtual_7c @ 1038:3481 ==== 
 * signature: undefined __stdcall16far TBitBtn_virtual_7c(undefined4 * param_1, char param_2)
 * body: 1038:3481-1038:34a3
 */

void __stdcall16far TBitBtn_virtual_7c(undefined4 *param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 != *(char *)((int)(undefined4 *)param_1 + 0xef)) {
    *(char *)((int)(undefined4 *)param_1 + 0xef) = param_2;
    FUN_1058_232f(param_1);
  }
  return;
}


