
/* ==== TCustomGroupBox_virtual_6c @ 1048:1afa ==== 
 * signature: undefined __stdcall16far TCustomGroupBox_virtual_6c(undefined4 param_1, undefined4 param_2)
 * body: 1048:1afa-1048:1b6b
 */

void __stdcall16far TCustomGroupBox_virtual_6c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  FUN_1050_2057(*(undefined4 *)(iVar2 + 0xd8));
  iVar1 = FUN_1050_200c((undefined4 *)*(undefined4 *)(iVar2 + 0xd8),(undefined1 *)0x10501af8);
  iVar3 = (int)param_2;
  *(int *)(iVar3 + 2) = *(int *)(iVar3 + 2) + iVar1;
  INFLATERECT(0x1050,0xffff,0xffff,iVar3);
  if (*(char *)(iVar2 + 0xa5) != '\0') {
    INFLATERECT((undefined2 *)&DAT_1078_13b0,0xffff,0xffff,iVar3);
  }
  TWinControl_virtual_6c();
  return;
}


