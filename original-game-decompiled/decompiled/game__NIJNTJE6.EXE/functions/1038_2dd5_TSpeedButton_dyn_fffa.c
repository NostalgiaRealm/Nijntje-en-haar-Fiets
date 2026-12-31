
/* ==== TSpeedButton_dyn_fffa @ 1038:2dd5 ==== 
 * signature: undefined __stdcall16far TSpeedButton_dyn_fffa(undefined4 * param_1)
 * body: 1038:2dd5-1038:2e23
 */

void __stdcall16far TSpeedButton_dyn_fffa(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  char in_stack_0000000e;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  TControl_dyn_fffa(param_1);
  if (in_stack_0000000e == '\0') {
    if (*(char *)((int)puVar2 + 0x2a) != '\0') {
      if (*(char *)(puVar2 + 0x25) == '\0') {
        *(undefined1 *)(puVar2 + 0x27) = 2;
        puVar1 = (undefined2 *)((int)*param_1 + 0x48);
        (*(code *)*puVar1)(0x1058,param_1);
      }
      *(undefined1 *)((int)puVar2 + 0x95) = 1;
    }
  }
  return;
}


