
/* ==== TfrmLees_dyn_fffb @ 1000:0754 ==== 
 * signature: undefined2 __stdcall16far TfrmLees_dyn_fffb(undefined4 param_1)
 * body: 1000:0754-1000:07bd
 */

undefined2 __stdcall16far TfrmLees_dyn_fffb(undefined4 param_1)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  
  FUN_1070_288e();
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (*(int *)(iVar3 + 0x1a8) == 0) {
    puVar5 = (undefined4 *)FUN_1060_34a6(param_1);
    FUN_1050_216c(puVar5);
    uVar1 = GETDEVICECAPS(0x1050,0x26);
    if ((uVar1 & 0x100) == 0) {
      uVar4 = 0;
    }
    else {
      uVar2 = FUN_1030_0ad6();
      *(undefined2 *)(iVar3 + 0x1a8) = uVar2;
      uVar4 = *(undefined2 *)(iVar3 + 0x1a8);
    }
  }
  else {
    uVar4 = *(undefined2 *)(iVar3 + 0x1a8);
  }
  return uVar4;
}


