
/* ==== TPopupMenu_virtual_38 @ 1040:3e2c ==== 
 * signature: undefined __stdcall16far TPopupMenu_virtual_38(undefined4 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1040:3e2c-1040:3ea1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far TPopupMenu_virtual_38(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x2c) != 0) {
    (*(code *)*(undefined2 *)(iVar1 + 0x2a))();
  }
  uVar5 = FUN_1040_3ded(param_1);
  uVar4 = (undefined2)((ulong)_DAT_1078_10fc >> 0x10);
  iVar2 = (int)_DAT_1078_10fc;
  *(undefined2 *)(iVar2 + 0xe) = (int)uVar5;
  *(undefined2 *)(iVar2 + 0x10) = (int)((ulong)uVar5 >> 0x10);
  FUN_1040_2c33(*(undefined4 *)(iVar1 + 0x1a));
  TRACKPOPUPMENU(0x1040,0,0,*(undefined2 *)((int)_DAT_1078_10fc + 0xc),0,param_2,param_3,
                 *(uint *)(*(char *)(iVar1 + 0x24) * 2 + 0x7e6) | 2);
  return;
}


