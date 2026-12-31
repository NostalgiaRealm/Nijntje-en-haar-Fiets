
/* ==== TForm_msg_0f10 @ 1060:3a1d ==== 
 * signature: int __stdcall16far TForm_msg_0f10(undefined4 * param_1)
 * body: 1060:3a1d-1060:3a85
 */

int __stdcall16far TForm_msg_0f10(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  iVar1 = TWinControl_msg_0f10(param_1);
  if (*(char *)((int)puVar2 + 0xa5) == '\0') {
    if ((*(int *)((int)puVar2 + 0x3a) == -1) && (*(int *)(puVar2 + 0xe) == -0x10)) {
      uVar4 = FUN_1060_39f0(param_1);
      uVar4 = FUN_1058_1f82(param_1,(int)uVar4,(int)((ulong)uVar4 >> 0x10));
      iVar1 = (int)uVar4;
    }
  }
  else {
    uVar4 = FUN_1060_39f0(param_1);
    iVar1 = (int)uVar4;
    if (((int)((ulong)uVar4 >> 0x10) == *(int *)((int)puVar2 + 0x3a)) &&
       (iVar1 == *(int *)(puVar2 + 0xe))) {
      uVar4 = FUN_1058_1f82(param_1,-0x10,-1);
      iVar1 = (int)uVar4;
    }
  }
  return iVar1;
}


