
/* ==== TSlider_dyn_fff9 @ 1010:3e86 ==== 
 * signature: undefined __stdcall16far TSlider_dyn_fff9(undefined4 * param_1, undefined2 param_2, int param_3)
 * body: 1010:3e86-1010:3f55
 */

void __stdcall16far TSlider_dyn_fff9(undefined4 *param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  int iVar6;
  
  FUN_1070_288e();
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  iVar6 = 0x1058;
  TControl_dyn_fff9(param_1);
  if (*(char *)(puVar4 + 0x3b) != '\0') {
    if (SBORROW2(param_3,*(int *)((int)puVar4 + 0xed))) {
      iVar6 = 0x1070;
      FUN_1070_2888(0x1058);
    }
    if (SBORROW2(*(int *)((int)puVar4 + 0xf9),*(int *)((int)puVar4 + 0xf7))) {
      FUN_1070_2888(iVar6);
    }
    FUN_1070_3404();
    iVar6 = *(int *)((int)puVar4 + 0x22) + -0x28;
    if (SBORROW2(*(int *)((int)puVar4 + 0x22),0x28)) {
      iVar6 = FUN_1070_2888(0x1070);
    }
    iVar1 = iVar6 - *(int *)((int)puVar4 + 0xf5);
    if (SBORROW2(iVar6,*(int *)((int)puVar4 + 0xf5))) {
      iVar1 = FUN_1070_2888(0x1070);
    }
    iVar1 = iVar1 >> 0xf;
    FUN_1070_28fc();
    uVar2 = FUN_1070_2cd7();
    uVar3 = *(int *)((int)puVar4 + 0xf1) + *(int *)((int)puVar4 + 0xf7);
    if (SCARRY2(*(int *)((int)puVar4 + 0xf1),*(int *)((int)puVar4 + 0xf7))) {
      uVar3 = FUN_1070_2888(0x1070);
    }
    iVar6 = uVar3 + uVar2;
    if (SCARRY2((int)uVar3 >> 0xf,iVar1) !=
        SCARRY2(((int)uVar3 >> 0xf) + iVar1,(uint)CARRY2(uVar3,uVar2))) {
      iVar6 = FUN_1070_2888(0x1070);
    }
    FUN_1010_3845(param_1,iVar6);
  }
  return;
}


