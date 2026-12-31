
/* ==== TForm_virtual_6c @ 1060:3294 ==== 
 * signature: undefined __stdcall16far TForm_virtual_6c(undefined4 * param_1, int * param_2)
 * body: 1060:3294-1060:3302
 */

void __stdcall16far TForm_virtual_6c(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  iVar5 = 0x1060;
  TScrollingWinControl_virtual_6c(param_1,(undefined1 *)param_2);
  if (*(int *)((int)(undefined4 *)param_1 + 0x10e) != 0) {
    piVar1 = (int *)param_2;
    uVar8 = 1;
    uVar7 = CONCAT22(*param_2,piVar1[1]);
    iVar2 = piVar1[2] - *param_2;
    if (SBORROW2(piVar1[2],*param_2)) {
      iVar5 = 0x1070;
      iVar2 = FUN_1070_2888(0x1060);
    }
    iVar3 = piVar1[3] - piVar1[1];
    iVar6 = iVar5;
    if (SBORROW2(piVar1[3],piVar1[1])) {
      iVar6 = 0x1070;
      iVar3 = FUN_1070_2888(iVar5);
    }
    SETWINDOWPOS(iVar6,0x100,iVar3,iVar2,uVar7,uVar8);
  }
  return;
}


