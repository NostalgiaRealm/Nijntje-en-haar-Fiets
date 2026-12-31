
/* ==== TReader_virtual_04 @ 1068:2c7d ==== 
 * signature: undefined __stdcall16near TReader_virtual_04(undefined2 param_1, undefined4 param_2)
 * body: 1068:2c7d-1068:2d44
 */

void TReader_virtual_04(undefined2 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  code *in_stack_00000012;
  undefined2 in_stack_00000016;
  byte *in_stack_0000001a;
  uint local_a;
  int local_8;
  undefined4 local_6;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  iVar2 = FUN_1070_0627((byte *)CONCAT22(uVar4,(byte *)(iVar3 + 0x40)),in_stack_0000001a);
  if (iVar2 != 0) {
    FUN_1068_2d58();
    return;
  }
  cVar1 = FUN_1068_3e8b(param_2);
  if (cVar1 != '\n') {
    *(int *)(iVar3 + 0xe) = *(int *)(iVar3 + 0xe) + -1;
    FUN_1068_3fb5(param_2);
    *(undefined1 *)(iVar3 + 0x3e) = 1;
    FUN_1068_2b80();
  }
  local_6 = (undefined4 *)FUN_1070_3995(0x4f3,0x1068,'\x01');
  DAT_1078_0c28 = &stack0xffee;
  FUN_1068_2f7a(param_2,4,0,(undefined1 *)CONCAT22(unaff_SS,&local_a));
  FUN_1068_2944(local_6,local_a,local_8);
  FUN_1068_2f7a(param_2,local_a,local_8,(undefined1 *)((undefined4 *)local_6)[1]);
  *(undefined1 *)(iVar3 + 0x3e) = 1;
  uVar4 = in_stack_00000016;
  (*in_stack_00000012)();
  DAT_1078_0c28 = (undefined1 *)uVar4;
  FUN_1070_39c4(local_6);
  return;
}


