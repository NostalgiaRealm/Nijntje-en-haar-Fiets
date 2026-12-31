
/* ==== TfrmLees_DefaultHandler @ 1060:400a ==== 
 * signature: undefined __stdcall16far TfrmLees_DefaultHandler(undefined4 * param_1, int * param_2)
 * body: 1060:400a-1060:40a0
 */

void __stdcall16far TfrmLees_DefaultHandler(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  if (*(int *)((int)(undefined4 *)param_1 + 0x10e) == 0) {
    TSlider_DefaultHandler(param_1,param_2);
  }
  else {
    piVar1 = (int *)param_2;
    if (*param_2 == 5) {
      FUN_1058_64ed(param_1);
      uVar4 = DEFWINDOWPROC(0x1058,piVar1[2],piVar1[3],piVar1[1],*param_2);
      piVar1[4] = (int)uVar4;
      piVar1[5] = (int)((ulong)uVar4 >> 0x10);
    }
    else {
      FUN_1058_64ed(param_1);
      uVar4 = DEFFRAMEPROC(0x1058,piVar1[2],piVar1[3],piVar1[1],*param_2,
                           *(undefined2 *)((int)(undefined4 *)param_1 + 0x10e));
      piVar1[4] = (int)uVar4;
      piVar1[5] = (int)((ulong)uVar4 >> 0x10);
    }
  }
  return;
}


