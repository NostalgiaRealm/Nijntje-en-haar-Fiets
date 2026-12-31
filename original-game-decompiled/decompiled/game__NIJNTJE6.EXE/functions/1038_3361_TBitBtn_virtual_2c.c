
/* ==== TBitBtn_virtual_2c @ 1038:3361 ==== 
 * signature: undefined4 * __stdcall16far TBitBtn_virtual_2c(undefined4 * param_1, char param_2, undefined2 param_3, undefined2 param_4)
 * body: 1038:3361-1038:3412
 */

undefined4 * __stdcall16far
TBitBtn_virtual_2c(undefined4 *param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1070_3a27();
  }
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  TButton_virtual_2c(param_1,'\0',param_3,param_4);
  uVar5 = FUN_1038_1c25(&UNK_1038_163d,'\x01');
  *(int *)(puVar1 + 0x39) = (int)uVar5;
  *(undefined2 *)((int)puVar1 + 0xe6) = (int)((ulong)uVar5 >> 0x10);
  uVar4 = (undefined2)((ulong)puVar1[0x39] >> 0x10);
  iVar2 = (int)puVar1[0x39];
  *(undefined2 *)(iVar2 + 0x19) = 0x38dc;
  *(undefined2 *)(iVar2 + 0x1b) = 0x1038;
  *(int *)(iVar2 + 0x1d) = (int)puVar1;
  *(undefined2 *)(iVar2 + 0x1f) = uVar3;
  uVar5 = FUN_1050_17cb(&UNK_1050_0560,'\x01');
  *(int *)(puVar1 + 0x38) = (int)uVar5;
  *(undefined2 *)((int)puVar1 + 0xe2) = (int)((ulong)uVar5 >> 0x10);
  *(undefined1 *)(puVar1 + 0x3a) = 0;
  *(undefined1 *)((int)puVar1 + 0xe9) = 0;
  *(undefined1 *)((int)puVar1 + 0xea) = 0;
  *(undefined2 *)((int)puVar1 + 0xeb) = 4;
  *(undefined2 *)((int)puVar1 + 0xed) = 0xffff;
  if (param_2 != '\0') {
    DAT_1078_0c28 = uStack_a;
  }
  return param_1;
}


