
/* ==== TSlider_virtual_7c @ 1010:38be ==== 
 * signature: undefined __stdcall16far TSlider_virtual_7c(undefined4 param_1)
 * body: 1010:38be-1010:3d28
 */

void __stdcall16far TSlider_virtual_7c(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_CS;
  undefined2 uVar10;
  undefined2 unaff_SS;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined1 *puVar14;
  undefined2 *puVar15;
  undefined1 local_21c [256];
  undefined1 local_11c [254];
  int local_1e;
  undefined4 *local_1c;
  undefined2 uStack_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  undefined2 local_6;
  
  _local_6 = (undefined4 *)CONCAT22(unaff_CS,0x38c9);
  FUN_1070_288e();
  _local_6 = (undefined4 *)TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
  puVar1 = (undefined2 *)((int)*_local_6 + 0x24);
  (*(code *)*puVar1)(0x1050,(undefined4 *)_local_6,(int)((ulong)_local_6 >> 0x10),0x19);
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar7 = (int)param_1;
  puVar1 = (undefined2 *)((int)*_local_6 + 0x28);
  (*(code *)*puVar1)();
  uVar11 = FUN_1050_5d6c(_local_6);
  FUN_1050_2057(uVar11);
  puVar12 = (undefined4 *)FUN_1050_5d6c(_local_6);
  uStack_1a = (undefined2)((ulong)puVar12 >> 0x10);
  local_1c = (undefined4 *)puVar12;
  FUN_1050_168c(*(undefined4 *)((int)local_1c + 0xf),*(undefined2 *)(iVar7 + 0x38),
                *(undefined2 *)(iVar7 + 0x3a));
  puVar15 = (undefined2 *)0x0;
  uVar10 = *(undefined2 *)(iVar7 + 0x22);
  uVar9 = (undefined2)((ulong)_local_6 >> 0x10);
  puVar13 = (undefined4 *)_local_6;
  puVar1 = (undefined2 *)((int)*_local_6 + 0x18);
  uVar2 = (*(code *)*puVar1)(0x1050);
  FUN_1068_0657(uVar2,puVar13,uVar9,uVar10,puVar15);
  FUN_1050_1d29((undefined4 *)CONCAT22(uStack_1a,local_1c),puVar15);
  puVar14 = (undefined1 *)CONCAT22(unaff_SS,local_11c);
  FUN_1070_0734();
  iVar3 = FUN_1050_1fc1((undefined4 *)CONCAT22(uStack_1a,local_1c),puVar14);
  iVar4 = 10 - iVar3;
  if (SBORROW2(10,iVar3)) {
    iVar4 = FUN_1070_2888(0x1050);
  }
  uVar10 = 3;
  puVar14 = (undefined1 *)CONCAT22(unaff_SS,local_21c);
  FUN_1070_0734();
  FUN_1050_1f4b((undefined4 *)CONCAT22(uStack_1a,local_1c),puVar14,uVar10,iVar4);
  iVar3 = *(int *)(iVar7 + 0x22) + -0xf;
  if (SBORROW2(*(int *)(iVar7 + 0x22),0xf)) {
    iVar3 = FUN_1070_2888(0x1050);
  }
  uVar10 = 3;
  puVar14 = (undefined1 *)CONCAT22(unaff_SS,local_11c);
  FUN_1070_0734();
  iVar4 = 0x1050;
  FUN_1050_1f4b((undefined4 *)CONCAT22(uStack_1a,local_1c),puVar14,uVar10,iVar3);
  local_12 = 8;
  local_e = *(int *)(iVar7 + 0xf3) + 8;
  if (SCARRY2(*(int *)(iVar7 + 0xf3),8)) {
    iVar4 = 0x1070;
    local_e = FUN_1070_2888(0x1050);
  }
  local_14 = 0x14;
  local_10 = *(int *)(iVar7 + 0x22) + -0x14;
  if (SBORROW2(*(int *)(iVar7 + 0x22),0x14)) {
    local_10 = FUN_1070_2888(iVar4);
  }
  FUN_1050_13e2(*(undefined4 *)((int)local_1c + 0xb),0xffeb,0xffff);
  FUN_1050_1ebe((undefined4 *)CONCAT22(uStack_1a,local_1c),local_e,local_10,local_12,local_14);
  FUN_1050_13e2(*(undefined4 *)((int)local_1c + 0xb),0xffef,0xffff);
  FUN_1050_1e4b((undefined4 *)CONCAT22(uStack_1a,local_1c),local_12,local_14);
  iVar3 = local_10 + -1;
  if (SBORROW2(local_10,1)) {
    iVar3 = FUN_1070_2888(0x1050);
  }
  FUN_1050_1e0e((undefined4 *)CONCAT22(uStack_1a,local_1c),local_12,iVar3);
  FUN_1050_1e4b((undefined4 *)CONCAT22(uStack_1a,local_1c),local_12,local_14);
  iVar4 = local_e + -1;
  iVar3 = local_14;
  if (SBORROW2(local_e,1)) {
    iVar4 = FUN_1070_2888(0x1050);
  }
  FUN_1050_1e0e((undefined4 *)CONCAT22(uStack_1a,local_1c),iVar4,iVar3);
  iVar4 = 0x1050;
  FUN_1050_13e2(*(undefined4 *)((int)local_1c + 0xb),0,0);
  iVar3 = local_14 + 1;
  if (SCARRY2(local_14,1)) {
    iVar4 = 0x1070;
    iVar3 = FUN_1070_2888(0x1050);
  }
  iVar5 = local_12 + 1;
  if (SCARRY2(local_12,1)) {
    iVar5 = FUN_1070_2888(iVar4);
  }
  iVar4 = 0x1050;
  FUN_1050_1e4b((undefined4 *)CONCAT22(uStack_1a,local_1c),iVar5,iVar3);
  iVar3 = local_10 + -2;
  if (SBORROW2(local_10,2)) {
    iVar4 = 0x1070;
    iVar3 = FUN_1070_2888(0x1050);
  }
  iVar5 = local_12 + 1;
  if (SCARRY2(local_12,1)) {
    iVar5 = FUN_1070_2888(iVar4);
  }
  FUN_1050_1e0e((undefined4 *)CONCAT22(uStack_1a,local_1c),iVar5,iVar3);
  FUN_1050_13e2(*(undefined4 *)((int)local_1c + 0xb),0,0);
  local_1e = *(int *)(iVar7 + 0xf9);
  iVar3 = *(int *)(iVar7 + 0xf7);
  if (*(int *)(iVar7 + 0xf7) <= local_1e) {
    while( true ) {
      local_16 = iVar3;
      iVar3 = 0x1050;
      if (SBORROW2(*(int *)(iVar7 + 0xf9),*(int *)(iVar7 + 0xf7))) {
        iVar3 = 0x1070;
        FUN_1070_2888(0x1050);
      }
      iVar4 = iVar3;
      if (SBORROW2(local_16,*(int *)(iVar7 + 0xf7))) {
        iVar4 = 0x1070;
        FUN_1070_2888(iVar3);
      }
      iVar5 = *(int *)(iVar7 + 0x22) + -0x28;
      iVar3 = iVar4;
      if (SBORROW2(*(int *)(iVar7 + 0x22),0x28)) {
        iVar3 = 0x1070;
        iVar5 = FUN_1070_2888(iVar4);
      }
      iVar4 = iVar5 - *(int *)(iVar7 + 0xf5);
      if (SBORROW2(iVar5,*(int *)(iVar7 + 0xf5))) {
        iVar4 = FUN_1070_2888(iVar3);
      }
      iVar4 = iVar4 >> 0xf;
      FUN_1070_3404();
      uVar6 = FUN_1070_3318();
      iVar3 = uVar6 + 0x14;
      if (SCARRY2(iVar4,(uint)(0xffeb < uVar6))) {
        iVar3 = FUN_1070_2888(0x1070);
      }
      iVar4 = *(int *)(iVar7 + 0xf5) / 2;
      iVar5 = iVar4 + iVar3;
      local_18 = iVar3;
      if (SCARRY2(iVar4,iVar3)) {
        iVar5 = FUN_1070_2888(0x1070);
      }
      puVar13 = (undefined4 *)_local_6;
      puVar1 = (undefined2 *)((int)*_local_6 + 0x18);
      iVar3 = (*(code *)*puVar1)(0x1070,puVar13,(int)((ulong)_local_6 >> 0x10));
      iVar4 = iVar3 + -2;
      if (SBORROW2(iVar3,2)) {
        iVar4 = FUN_1070_2888(0x1070);
      }
      uVar10 = 0x1050;
      FUN_1050_1e4b((undefined4 *)CONCAT22(uStack_1a,local_1c),iVar4,puVar13);
      if (SCARRY2(*(int *)(iVar7 + 0xf5) / 2,local_18)) {
        uVar10 = 0x1070;
        FUN_1070_2888(0x1050);
      }
      puVar1 = (undefined2 *)((int)*_local_6 + 0x18);
      uVar10 = (*(code *)*puVar1)(uVar10,(undefined4 *)_local_6,(int)((ulong)_local_6 >> 0x10));
      FUN_1050_1e0e((undefined4 *)CONCAT22(uStack_1a,local_1c),uVar10,iVar5);
      if (local_16 == local_1e) break;
      iVar3 = local_16 + 1;
    }
  }
  iVar3 = 0x1050;
  if (SBORROW2(*(int *)(iVar7 + 0xf9),*(int *)(iVar7 + 0xf7))) {
    iVar3 = 0x1070;
    FUN_1070_2888(0x1050);
  }
  iVar4 = iVar3;
  if (SBORROW2(*(int *)(iVar7 + 0xfb),*(int *)(iVar7 + 0xf7))) {
    iVar4 = 0x1070;
    FUN_1070_2888(iVar3);
  }
  iVar5 = *(int *)(iVar7 + 0x22) + -0x28;
  iVar3 = iVar4;
  if (SBORROW2(*(int *)(iVar7 + 0x22),0x28)) {
    iVar3 = 0x1070;
    iVar5 = FUN_1070_2888(iVar4);
  }
  iVar4 = iVar5 - *(int *)(iVar7 + 0xf5);
  if (SBORROW2(iVar5,*(int *)(iVar7 + 0xf5))) {
    iVar4 = FUN_1070_2888(iVar3);
  }
  iVar4 = iVar4 >> 0xf;
  FUN_1070_3404();
  uVar6 = FUN_1070_3318();
  iVar3 = uVar6 + 0x14;
  if (SCARRY2(iVar4,(uint)(0xffeb < uVar6))) {
    iVar3 = FUN_1070_2888(0x1070);
  }
  *(int *)(iVar7 + 0xe0) = iVar3;
  iVar4 = *(int *)(iVar7 + 0xe0) + *(int *)(iVar7 + 0xf5);
  local_18 = iVar3;
  if (SCARRY2(*(int *)(iVar7 + 0xe0),*(int *)(iVar7 + 0xf5))) {
    iVar4 = FUN_1070_2888(0x1070);
  }
  *(int *)(iVar7 + 0xe4) = iVar4;
  *(undefined2 *)(iVar7 + 0xe2) = 1;
  iVar3 = *(int *)(iVar7 + 0xe2) + 0x10;
  if (SCARRY2(*(int *)(iVar7 + 0xe2),0x10)) {
    iVar3 = FUN_1070_2888(0x1070);
  }
  *(int *)(iVar7 + 0xe6) = iVar3;
  FUN_1050_1c14((undefined4 *)CONCAT22(uStack_1a,local_1c),
                (undefined4 *)
                CONCAT22(*(undefined2 *)(iVar7 + 0xde),(undefined4 *)*(undefined2 *)(iVar7 + 0xdc)),
                *(int *)(iVar7 + 0xe2),*(int *)(iVar7 + 0xe0));
  FUN_1050_1c14((undefined4 *)*(undefined4 *)(iVar7 + 0xd8),_local_6,0,0);
  FUN_1070_39c4(_local_6);
  return;
}


