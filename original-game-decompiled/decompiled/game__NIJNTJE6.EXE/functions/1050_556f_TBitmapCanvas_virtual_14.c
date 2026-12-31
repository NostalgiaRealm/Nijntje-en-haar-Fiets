
/* ==== TBitmapCanvas_virtual_14 @ 1050:556f ==== 
 * signature: undefined __stdcall16far TBitmapCanvas_virtual_14(undefined4 param_1)
 * body: 1050:556f-1050:564b
 */

void __stdcall16far TBitmapCanvas_virtual_14(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  uint uVar6;
  ulong uVar7;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if (*(int *)(iVar4 + 0x2b) != 0 || *(int *)(iVar4 + 0x2d) != 0) {
    FUN_1050_5f2a(*(undefined4 *)(iVar4 + 0x2b));
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x2b) + 0xe);
    FUN_1050_542c(*(int *)((int)uVar1 + 10));
    uVar7 = 0x1050;
    uVar2 = CREATECOMPATIBLEDC(0x1050,0);
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x2b) + 0xe);
    if (*(int *)((int)uVar1 + 10) == 0) {
      *(undefined2 *)(iVar4 + 0x2f) = 0;
    }
    else {
      uVar7 = (ulong)uVar2;
      uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x2b) + 0xe);
      uVar3 = SELECTOBJECT((undefined2 *)&DAT_1078_13b0,*(undefined2 *)((int)uVar1 + 10));
      *(undefined2 *)(iVar4 + 0x2f) = uVar3;
    }
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x2b) + 0xe);
    if (*(int *)((int)uVar1 + 0xc) == 0) {
      *(undefined2 *)(iVar4 + 0x31) = 0;
    }
    else {
      uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x2b) + 0xe);
      uVar6 = uVar2;
      uVar3 = SELECTPALETTE((undefined2 *)&DAT_1078_13b0,1,*(undefined2 *)((int)uVar1 + 0xc));
      *(undefined2 *)(iVar4 + 0x31) = uVar3;
      REALIZEPALETTE((undefined2 *)&DAT_1078_13b0,uVar2,uVar6,uVar7);
    }
    FUN_1050_21f7(param_1,uVar2);
    FUN_1068_0c26(DAT_1078_1064,iVar4,uVar5);
  }
  return;
}


