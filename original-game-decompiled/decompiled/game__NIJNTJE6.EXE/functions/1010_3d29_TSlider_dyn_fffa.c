
/* ==== TSlider_dyn_fffa @ 1010:3d29 ==== 
 * signature: undefined __stdcall16far TSlider_dyn_fffa(undefined4 * param_1, undefined2 param_2, int param_3, undefined2 param_4, char param_5)
 * body: 1010:3d29-1010:3e50
 */

void __stdcall16far
TSlider_dyn_fffa(undefined4 *param_1,undefined2 param_2,int param_3,undefined2 param_4,char param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  
  FUN_1070_288e();
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined4 *)param_1;
  TControl_dyn_fffa(param_1);
  if (param_5 == '\0') {
    FUN_1068_063d(param_2,param_3);
    iVar2 = PTINRECT();
    if (iVar2 != 0) {
      *(undefined1 *)(puVar5 + 0x3b) = 1;
      uVar7 = FUN_1068_063d(param_2,param_3);
      *(undefined2 *)((int)puVar5 + 0xed) = (int)uVar7;
      *(undefined2 *)((int)puVar5 + 0xef) = (int)((ulong)uVar7 >> 0x10);
      *(undefined2 *)((int)puVar5 + 0xf1) = *(undefined2 *)((int)puVar5 + 0xfb);
      return;
    }
  }
  iVar2 = 0x1068;
  uVar7 = FUN_1068_063d(0,0);
  *(undefined2 *)((int)puVar5 + 0xed) = (int)uVar7;
  *(undefined2 *)((int)puVar5 + 0xef) = (int)((ulong)uVar7 >> 0x10);
  *(undefined2 *)((int)puVar5 + 0xf1) = 0;
  if (SBORROW2(param_3,0x14)) {
    iVar2 = 0x1070;
    FUN_1070_2888(0x1068);
  }
  if (SBORROW2(*(int *)((int)puVar5 + 0xf9),*(int *)((int)puVar5 + 0xf7))) {
    FUN_1070_2888(iVar2);
  }
  FUN_1070_3404();
  iVar2 = *(int *)((int)puVar5 + 0x22) + -0x28;
  if (SBORROW2(*(int *)((int)puVar5 + 0x22),0x28)) {
    iVar2 = FUN_1070_2888(0x1070);
  }
  iVar3 = iVar2 - *(int *)((int)puVar5 + 0xf5);
  if (SBORROW2(iVar2,*(int *)((int)puVar5 + 0xf5))) {
    iVar3 = FUN_1070_2888(0x1070);
  }
  iVar3 = iVar3 >> 0xf;
  FUN_1070_28fc();
  uVar4 = FUN_1070_2cd7();
  uVar1 = *(uint *)((int)puVar5 + 0xf7);
  iVar2 = uVar1 + uVar4;
  if (SCARRY2((int)uVar1 >> 0xf,iVar3) !=
      SCARRY2(((int)uVar1 >> 0xf) + iVar3,(uint)CARRY2(uVar1,uVar4))) {
    iVar2 = FUN_1070_2888(0x1070);
  }
  FUN_1010_3845(param_1,iVar2);
  return;
}


