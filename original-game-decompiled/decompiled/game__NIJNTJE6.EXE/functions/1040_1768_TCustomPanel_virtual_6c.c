
/* ==== TCustomPanel_virtual_6c @ 1040:1768 ==== 
 * signature: undefined __stdcall16far TCustomPanel_virtual_6c(undefined4 param_1, undefined2 param_2)
 * body: 1040:1768-1040:17d6
 */

void __stdcall16far TCustomPanel_virtual_6c(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int unaff_CS;
  int iVar5;
  undefined2 local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  local_4 = *(int *)(iVar3 + 0xe0);
  if (*(char *)(iVar3 + 0xdd) != '\0') {
    local_4 = local_4 + *(int *)(iVar3 + 0xde);
  }
  if (*(char *)(iVar3 + 0xdc) != '\0') {
    local_4 = local_4 + *(int *)(iVar3 + 0xde);
  }
  iVar1 = -local_4;
  iVar3 = unaff_CS;
  if (SBORROW2(0,local_4)) {
    iVar3 = 0x1070;
    iVar1 = FUN_1070_2888(unaff_CS);
  }
  iVar2 = -local_4;
  iVar5 = iVar3;
  if (SBORROW2(0,local_4)) {
    iVar5 = 0x1070;
    iVar2 = FUN_1070_2888(iVar3);
  }
  INFLATERECT(iVar5,iVar2,iVar1,param_2);
  TWinControl_virtual_6c();
  return;
}


