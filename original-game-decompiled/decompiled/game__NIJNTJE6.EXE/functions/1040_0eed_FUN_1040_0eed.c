
/* ==== FUN_1040_0eed @ 1040:0eed ==== 
 * signature: undefined __stdcall16far FUN_1040_0eed(int param_1)
 * body: 1040:0eed-1040:0f36
 */

void __stdcall16far FUN_1040_0eed(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined4 in_stack_0000000e;
  undefined4 in_stack_00000012;
  
  FUN_1050_14fd(*(undefined4 *)((int)in_stack_00000012 + 0xb),1);
  uVar2 = (undefined2)((ulong)in_stack_0000000e >> 0x10);
  iVar1 = (int)in_stack_0000000e;
  *(int *)(iVar1 + 6) = *(int *)(iVar1 + 6) + -1;
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
  puVar3 = (undefined2 *)0x1050;
  while (0 < param_1) {
    param_1 = param_1 + -1;
    FUN_1040_0e08((int)&stack0xfffe);
    INFLATERECT(puVar3,0xffff,0xffff,iVar1);
    puVar3 = (undefined2 *)&DAT_1078_13b0;
  }
  *(int *)(iVar1 + 6) = *(int *)(iVar1 + 6) + 1;
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  return;
}


