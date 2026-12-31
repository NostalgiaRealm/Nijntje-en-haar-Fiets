
/* ==== TForm_WMCommand @ 1060:4b3c ==== 
 * signature: undefined __stdcall16far TForm_WMCommand(undefined4 * param_1, uint * param_2)
 * body: 1060:4b3c-1060:4b8c
 */

void __stdcall16far TForm_WMCommand(undefined4 *param_1,uint *param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)param_1;
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (((((uint *)param_2)[2] == 0) &&
      (*(int *)(puVar2 + 0x40) != 0 || *(int *)((int)puVar2 + 0x102) != 0)) &&
     (uVar1 = FUN_1040_35ca(puVar2[0x40]), (char)uVar1 != '\0')) {
    return;
  }
  TWinControl_WMCommand(param_1,param_2);
  return;
}


