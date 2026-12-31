
/* ==== TForm_msg_0f1d @ 1060:55af ==== 
 * signature: undefined __stdcall16far TForm_msg_0f1d(undefined4 * param_1)
 * body: 1060:55af-1060:55d4
 */

void __stdcall16far TForm_msg_0f1d(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  
  iVar2 = FUN_1050_69d6(((undefined4 *)param_1)[0x3f]);
  if (iVar2 == 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x44);
    (*(code *)*puVar1)(0x1050,param_1);
  }
  return;
}


