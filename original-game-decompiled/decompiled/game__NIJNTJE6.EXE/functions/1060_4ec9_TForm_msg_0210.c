
/* ==== TForm_msg_0210 @ 1060:4ec9 ==== 
 * signature: undefined __stdcall16far TForm_msg_0210(undefined4 * param_1, uint * param_2)
 * body: 1060:4ec9-1060:4f04
 */

void __stdcall16far TForm_msg_0210(undefined4 *param_1,uint *param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  TWinControl_msg_0210(param_1,param_2);
  if (*(int *)((int)puVar3 + 0x11a) != 0 || *(int *)(puVar3 + 0x47) != 0) {
    puVar2 = (undefined4 *)*(undefined4 *)((int)puVar3 + 0x11a);
    puVar1 = (undefined2 *)((int)*puVar2 + 0x14);
    (*(code *)*puVar1)(0x1058,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),param_2);
  }
  return;
}


