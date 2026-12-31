
/* ==== FUN_1060_2252 @ 1060:2252 ==== 
 * signature: undefined __stdcall16far FUN_1060_2252(undefined4 * param_1, undefined4 * param_2)
 * body: 1060:2252-1060:2465
 */

void __stdcall16far FUN_1060_2252(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  int iVar8;
  undefined2 unaff_SS;
  bool bVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 local_a;
  undefined4 local_6;
  
  if (param_2 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*param_2 + 0x34);
    puVar12 = param_2;
    (*(code *)*puVar1)();
    FUN_1070_32c3(8,(undefined1 *)CONCAT22(unaff_SS,&local_a),(undefined1 *)puVar12);
    uVar7 = (undefined2)((ulong)param_1 >> 0x10);
    puVar6 = (undefined4 *)param_1;
    local_a._0_2_ = (int)local_a - *(int *)((int)puVar6[0x36] + 0x11);
    local_6._0_2_ = (int)local_6 + *(int *)((int)puVar6[0x36] + 0x11);
    local_a._2_2_ = local_a._2_2_ - *(int *)((int)puVar6[0x37] + 0x11);
    local_6._2_2_ = local_6._2_2_ + *(int *)((int)puVar6[0x37] + 0x11);
    uVar10 = FUN_1058_1a27(param_2,(int)local_a,local_a._2_2_);
    local_a = FUN_1058_1a67(param_1,(int)uVar10,(int)((ulong)uVar10 >> 0x10));
    uVar10 = FUN_1058_1a27(param_2,(int)local_6,local_6._2_2_);
    local_6 = FUN_1058_1a67(param_1,(int)uVar10,(int)((ulong)uVar10 >> 0x10));
    if ((int)local_a < 0) {
      uVar10 = puVar6[0x36];
      iVar4 = *(int *)((int)uVar10 + 10);
      iVar3 = iVar4 + (int)local_a;
      if (SCARRY2(iVar4,(int)local_a)) {
        iVar3 = FUN_1070_2888(0x1058);
      }
      iVar8 = 0x1060;
      FUN_1060_1cc9(uVar10,iVar3);
      lVar2 = local_a;
    }
    else {
      iVar8 = 0x1058;
      iVar4 = FUN_1058_18fc(param_1);
      lVar2 = local_a;
      if (iVar4 < (int)local_6) {
        uVar5 = FUN_1058_18fc(param_1);
        uVar10 = CONCAT22(uVar5,(int)local_6 - (int)local_a);
        if (SBORROW2((int)local_6,(int)local_a)) {
          uVar10 = FUN_1070_2888(0x1058);
        }
        if ((int)((ulong)uVar10 >> 0x10) < (int)uVar10) {
          iVar4 = FUN_1058_18fc(param_1);
          iVar8 = iVar4 + (int)local_a;
          if (SCARRY2(iVar4,(int)local_a)) {
            iVar8 = FUN_1070_2888(0x1058);
          }
          local_6 = CONCAT22(local_6._2_2_,iVar8);
        }
        uVar10 = puVar6[0x36];
        iVar8 = 0x1058;
        uVar5 = FUN_1058_18fc(param_1);
        iVar4 = *(int *)((int)uVar10 + 10);
        uVar11 = CONCAT22(uVar5,iVar4 + (int)local_6);
        if (SCARRY2(iVar4,(int)local_6)) {
          iVar8 = 0x1070;
          uVar11 = FUN_1070_2888(0x1058);
        }
        iVar3 = (int)((ulong)uVar11 >> 0x10);
        iVar4 = (int)uVar11 - iVar3;
        if (SBORROW2((int)uVar11,iVar3)) {
          iVar4 = FUN_1070_2888(iVar8);
        }
        iVar8 = 0x1060;
        FUN_1060_1cc9(uVar10,iVar4);
        lVar2 = local_a;
      }
    }
    local_a._2_2_ = (int)((ulong)lVar2 >> 0x10);
    local_a = lVar2;
    if (lVar2 < 0) {
      uVar10 = puVar6[0x37];
      iVar4 = *(int *)((int)uVar10 + 10);
      bVar9 = SCARRY2(iVar4,local_a._2_2_);
      iVar4 = iVar4 + local_a._2_2_;
      if (bVar9) {
        iVar4 = FUN_1070_2888(iVar8);
      }
      FUN_1060_1cc9(uVar10,iVar4);
    }
    else {
      iVar4 = FUN_1058_1947(param_1);
      if (iVar4 < local_6._2_2_) {
        uVar5 = FUN_1058_1947(param_1);
        uVar10 = CONCAT22(uVar5,local_6._2_2_ - local_a._2_2_);
        if (SBORROW2(local_6._2_2_,local_a._2_2_)) {
          uVar10 = FUN_1070_2888(0x1058);
        }
        if ((int)((ulong)uVar10 >> 0x10) < (int)uVar10) {
          iVar4 = FUN_1058_1947(param_1);
          iVar8 = iVar4 + local_a._2_2_;
          if (SCARRY2(iVar4,local_a._2_2_)) {
            iVar8 = FUN_1070_2888(0x1058);
          }
          local_6 = CONCAT22(iVar8,(int)local_6);
        }
        uVar10 = puVar6[0x37];
        iVar8 = 0x1058;
        uVar7 = FUN_1058_1947(param_1);
        iVar4 = *(int *)((int)uVar10 + 10);
        uVar11 = CONCAT22(uVar7,iVar4 + local_6._2_2_);
        if (SCARRY2(iVar4,local_6._2_2_)) {
          iVar8 = 0x1070;
          uVar11 = FUN_1070_2888(0x1058);
        }
        iVar3 = (int)((ulong)uVar11 >> 0x10);
        iVar4 = (int)uVar11 - iVar3;
        if (SBORROW2((int)uVar11,iVar3)) {
          iVar4 = FUN_1070_2888(iVar8);
        }
        FUN_1060_1cc9(uVar10,iVar4);
      }
    }
  }
  return;
}


