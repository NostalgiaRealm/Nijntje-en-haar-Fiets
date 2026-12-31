
/* ==== TControl_msg_0f23 @ 1058:2e0b ==== 
 * signature: undefined __stdcall16far TControl_msg_0f23(undefined4 * param_1)
 * body: 1058:2e0b-1058:2e36
 */

void __stdcall16far TControl_msg_0f23(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  if (*(char *)((int)puVar1 + 0x49) != '\0') {
    FUN_1058_1f1f(param_1,*(byte *)((int)*(undefined4 *)((int)puVar1 + 0x1a) + 0x48));
    *(undefined1 *)((int)puVar1 + 0x49) = 1;
  }
  return;
}


