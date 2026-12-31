
/* ==== TWinControl_virtual_54 @ 1058:409e ==== 
 * signature: undefined __stdcall16far TWinControl_virtual_54(undefined4 * param_1)
 * body: 1058:409e-1058:4119
 */

void __stdcall16far TWinControl_virtual_54(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 unaff_CS;
  
  iVar3 = (int)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if (*(int *)((int)puVar2 + 0xa2) == 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x60);
    (*(code *)*puVar1)();
    SETPROP(unaff_CS,puVar2,DAT_1078_1102,0);
    SETPROP();
    if (*(int *)((int)puVar2 + 0x1a) != 0 || *(int *)(puVar2 + 7) != 0) {
      iVar3 = FUN_1058_401b(*(undefined4 *)((int)puVar2 + 0x1a),(int)puVar2,iVar3);
      SETWINDOWPOS(0x1058,0x13,0,0,0,0,iVar3);
    }
  }
  return;
}


