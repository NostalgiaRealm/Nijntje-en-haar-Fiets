
/* ==== TWinControl_dyn_fff6 @ 1058:61fd ==== 
 * signature: undefined __stdcall16far TWinControl_dyn_fff6(undefined4 param_1, char param_2)
 * body: 1058:61fd-1058:62c2
 */

void __stdcall16far TWinControl_dyn_fff6(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 unaff_CS;
  undefined2 local_6;
  
  iVar5 = (int)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if (*(int *)(iVar4 + 0x1a) != 0 || *(int *)(iVar4 + 0x1c) != 0) {
    unaff_CS = 0x1068;
    iVar3 = FUN_1068_0e79(*(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1a) + 0x96),iVar4,iVar5);
    if (-1 < iVar3) {
      if (param_2 == '\0') {
        local_6 = 0;
      }
      else {
        uVar2 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1a) + 0x96);
        iVar1 = *(int *)((int)uVar2 + 8);
        local_6 = iVar1 + -1;
        if (SBORROW2(iVar1,1)) {
          unaff_CS = 0x1070;
          local_6 = FUN_1070_2888(0x1068);
        }
      }
      if (local_6 != iVar3) {
        FUN_1068_0c8f((undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1a) + 0x96),iVar3
                     );
        unaff_CS = 0x1068;
        FUN_1068_0ec8((undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1a) + 0x96),iVar4
                      ,iVar5,local_6);
      }
    }
  }
  if (*(int *)(iVar4 + 0xa2) != 0) {
    SETWINDOWPOS(unaff_CS,3,0,0,0,0,*(undefined2 *)(param_2 * 2 + 0x908));
  }
  return;
}


