
/* ==== TSlider_DefaultHandler @ 1058:4760 ==== 
 * signature: undefined __stdcall16far TSlider_DefaultHandler(undefined4 param_1, int * param_2)
 * body: 1058:4760-1058:47d0
 */

void __stdcall16far TSlider_DefaultHandler(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined4 uVar5;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  if (*(int *)(iVar1 + 0xa2) == 0) {
    TTabButton_DefaultHandler(param_1,param_2);
  }
  else {
    piVar2 = (int *)param_2;
    if ((*param_2 == 0xf) && (piVar2[1] != 0)) {
      FUN_1058_473c();
    }
    uVar5 = CALLWINDOWPROC(unaff_CS,piVar2[2],piVar2[3],piVar2[1],*param_2,
                           *(undefined2 *)(iVar1 + 0xa2),*(undefined2 *)(iVar1 + 0x8e));
    piVar2[4] = (int)uVar5;
    piVar2[5] = (int)((ulong)uVar5 >> 0x10);
  }
  return;
}


