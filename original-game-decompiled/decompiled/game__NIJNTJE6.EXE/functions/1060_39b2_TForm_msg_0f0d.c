
/* ==== TForm_msg_0f0d @ 1060:39b2 ==== 
 * signature: undefined __stdcall16far TForm_msg_0f0d(undefined4 * param_1)
 * body: 1060:39b2-1060:39ef
 */

void __stdcall16far TForm_msg_0f0d(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  TWinControl_msg_0f0d(param_1);
  if (*(int *)(puVar1 + 0x3e) != 0 || *(int *)((int)puVar1 + 0xfa) != 0) {
    FUN_1050_168c(*(undefined4 *)((int)puVar1[0x3e] + 0xf),*(undefined2 *)(puVar1 + 0xe),
                  *(undefined2 *)((int)puVar1 + 0x3a));
  }
  return;
}


