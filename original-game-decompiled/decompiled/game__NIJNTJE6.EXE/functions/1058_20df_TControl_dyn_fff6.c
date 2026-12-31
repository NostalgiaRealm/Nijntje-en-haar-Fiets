
/* ==== TControl_dyn_fff6 @ 1058:20df ==== 
 * signature: undefined __stdcall16far TControl_dyn_fff6(undefined4 param_1, char param_2)
 * body: 1058:20df-1058:21b7
 */

void __stdcall16far TControl_dyn_fff6(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int local_6;
  
  iVar5 = (int)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if ((*(int *)(iVar4 + 0x1a) != 0 || *(int *)(iVar4 + 0x1c) != 0) &&
     (iVar3 = FUN_1068_0e79(*(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1a) + 0x92),iVar4,iVar5),
     -1 < iVar3)) {
    if (param_2 == '\0') {
      local_6 = 0;
    }
    else {
      uVar2 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1a) + 0x92);
      iVar1 = *(int *)((int)uVar2 + 8);
      local_6 = iVar1 + -1;
      if (SBORROW2(iVar1,1)) {
        local_6 = FUN_1070_2888(0x1068);
      }
    }
    if (local_6 != iVar3) {
      FUN_1068_0c8f((undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1a) + 0x92),iVar3);
      FUN_1068_0ec8((undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1a) + 0x92),iVar4,
                    iVar5,local_6);
      FUN_1058_2269(param_1,'\x01',*(char *)(iVar4 + 0x29));
      lVar6 = FUN_1060_1778(param_1);
      if ((*(byte *)((int)lVar6 + 0x28) & 4) != 0) {
        FUN_1070_3aaf();
      }
    }
  }
  return;
}


