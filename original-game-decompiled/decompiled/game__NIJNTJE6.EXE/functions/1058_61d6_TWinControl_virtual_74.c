
/* ==== TWinControl_virtual_74 @ 1058:61d6 ==== 
 * signature: undefined __stdcall16far TWinControl_virtual_74(undefined4 param_1)
 * body: 1058:61d6-1058:61fc
 */

void __stdcall16far TWinControl_virtual_74(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0x1a) != 0 || *(int *)(iVar2 + 0x1c) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 0x1a) + 0x74);
    (*(code *)*puVar1)();
  }
  return;
}


