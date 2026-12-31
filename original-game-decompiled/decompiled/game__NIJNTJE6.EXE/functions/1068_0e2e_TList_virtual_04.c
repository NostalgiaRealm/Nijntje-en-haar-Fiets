
/* ==== TList_virtual_04 @ 1068:0e2e ==== 
 * signature: undefined __stdcall16far TList_virtual_04(undefined4 * param_1)
 * body: 1068:0e2e-1068:0e78
 */

void __stdcall16far TList_virtual_04(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  int unaff_CS;
  undefined2 local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if (*(int *)((int)puVar2 + 10) < 9) {
    if (*(int *)((int)puVar2 + 10) < 5) {
      local_4 = 4;
    }
    else {
      local_4 = 8;
    }
  }
  else {
    local_4 = 0x10;
  }
  iVar1 = *(int *)((int)puVar2 + 10) + local_4;
  if (SCARRY2(*(int *)((int)puVar2 + 10),local_4)) {
    iVar1 = FUN_1070_2888(unaff_CS);
  }
  FUN_1068_101e(param_1,iVar1);
  return;
}


