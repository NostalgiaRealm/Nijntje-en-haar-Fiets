
/* ==== TReader_virtual_0c @ 1068:2dbb ==== 
 * signature: long __stdcall16far TReader_virtual_0c(undefined4 param_1, byte * param_2, undefined4 * param_3)
 * body: 1068:2dbb-1068:2e26
 */

long __stdcall16far TReader_virtual_0c(undefined4 param_1,byte *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined2 uVar2;
  char local_7;
  long local_6;
  
  local_6 = FUN_1070_3b80(*param_3,param_2);
  local_7 = local_6 == 0;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x28) != 0) {
    (*(code *)*(undefined2 *)(iVar1 + 0x26))
              (0x1070,*(undefined2 *)(iVar1 + 0x2a),*(undefined2 *)(iVar1 + 0x2c),&local_7);
  }
  if (local_7 != '\0') {
    FUN_1068_2b80();
  }
  return local_6;
}


