
/* ==== TReader_virtual_10 @ 1068:40cf ==== 
 * signature: undefined __stdcall16far TReader_virtual_10(undefined4 param_1)
 * body: 1068:40cf-1068:4114
 */

void __stdcall16far TReader_virtual_10(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined4 *in_stack_0000000e;
  
  if (*(int *)((int)param_1 + 0x30) != 0) {
    puVar1 = (undefined2 *)((int)param_1 + 0x2e);
    (*(code *)*puVar1)();
  }
  puVar1 = (undefined2 *)((int)*in_stack_0000000e + 0x1c);
  (*(code *)*puVar1)();
  return;
}


