
/* ==== TControl_msg_0f09 @ 1058:2ddc ==== 
 * signature: undefined __stdcall16far TControl_msg_0f09(undefined4 * param_1)
 * body: 1058:2ddc-1058:2e0a
 */

void __stdcall16far TControl_msg_0f09(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  if (*(char *)(puVar1 + 0xb) != '\0') {
    uVar4 = (undefined2)((ulong)*(undefined4 *)((int)puVar1 + 0x1a) >> 0x10);
    iVar2 = (int)*(undefined4 *)((int)puVar1 + 0x1a);
    FUN_1058_1f82(param_1,*(int *)(iVar2 + 0x38),*(int *)(iVar2 + 0x3a));
    *(undefined1 *)(puVar1 + 0xb) = 1;
  }
  return;
}


