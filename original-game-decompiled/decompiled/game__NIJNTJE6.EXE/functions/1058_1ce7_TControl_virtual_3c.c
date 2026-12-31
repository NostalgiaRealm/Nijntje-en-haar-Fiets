
/* ==== TControl_virtual_3c @ 1058:1ce7 ==== 
 * signature: undefined __stdcall16far TControl_virtual_3c(undefined4 * param_1, undefined4 * param_2)
 * body: 1058:1ce7-1058:1d23
 */

void __stdcall16far TControl_virtual_3c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  if (*(int *)((int)puVar1 + 0x1a) != 0 || *(int *)(puVar1 + 7) != 0) {
    FUN_1058_3a17(*(undefined4 *)((int)puVar1 + 0x1a),param_1);
  }
  if (param_2 != (undefined4 *)0x0) {
    FUN_1058_395a(param_2,param_1);
  }
  return;
}


