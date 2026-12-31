
/* ==== FUN_1040_3b0b @ 1040:3b0b ==== 
 * signature: undefined __stdcall16far FUN_1040_3b0b(undefined4 * param_1, int * param_2)
 * body: 1040:3b0b-1040:3ce1;1040:3cf8-1040:3cfb
 */

void __stdcall16far FUN_1040_3b0b(undefined4 *param_1,int *param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar6;
  undefined2 *unaff_CS;
  undefined2 *puVar7;
  undefined2 *puVar8;
  undefined2 unaff_SS;
  undefined4 uVar9;
  undefined2 uVar10;
  byte *pbVar11;
  int *piVar12;
  int *piVar13;
  byte local_110 [256];
  uint local_10;
  undefined4 local_e;
  undefined1 local_9;
  undefined4 local_8;
  uint local_4;
  undefined4 *puVar5;
  
  piVar13 = (int *)CONCAT22(unaff_CS,(int *)0x3b01);
  piVar12 = (int *)CONCAT22(&stack0xfffe,DAT_1078_0c28);
  iVar2 = *param_2;
  piVar4 = (int *)param_2;
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  puVar5 = (undefined4 *)param_1;
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  puVar7 = unaff_CS;
  if (iVar2 == 0x111) {
    local_e._2_2_ = *(int *)(puVar5 + 2) - 1;
    DAT_1078_0c28 = (int *)&stack0xfee8;
    if (SBORROW2(*(int *)(puVar5 + 2),1)) {
      puVar7 = (undefined2 *)0x1070;
      DAT_1078_0c28 = (int *)&stack0xfee8;
      local_e._2_2_ = FUN_1070_2888((int)unaff_CS);
    }
    if (local_e._2_2_ < 0x8000) {
      local_4 = 0;
      while( true ) {
        uVar9 = FUN_1068_0de7(param_1,local_4);
        puVar7 = (undefined2 *)0x1040;
        uVar1 = FUN_1040_35ca(uVar9);
        if ((char)uVar1 != '\0') {
          FUN_1070_3112((int *)piVar12,(int)((ulong)piVar12 >> 0x10),piVar13);
          return;
        }
        if (local_4 == local_e._2_2_) break;
        local_4 = local_4 + 1;
      }
    }
  }
  else if (iVar2 == 0x11f) {
    local_e = param_2;
    local_9 = (piVar4[2] & 0x10U) != 0;
    local_10 = *(int *)(puVar5 + 2) - 1;
    puVar8 = unaff_CS;
    DAT_1078_0c28 = (int *)&stack0xfee8;
    if (SBORROW2(*(int *)(puVar5 + 2),1)) {
      puVar8 = (undefined2 *)0x1070;
      DAT_1078_0c28 = (int *)&stack0xfee8;
      local_10 = FUN_1070_2888((int)unaff_CS);
    }
    if (local_10 < 0x8000) {
      local_4 = 0;
      while( true ) {
        uVar9 = FUN_1068_0de7(param_1,local_4);
        puVar8 = (undefined2 *)0x1040;
        local_8 = FUN_1040_3507(uVar9);
        iVar3 = (int)((ulong)local_8 >> 0x10);
        iVar2 = (int)local_8;
        if (iVar2 != 0 || iVar3 != 0) {
          uVar6 = *(undefined2 *)(iVar2 + 0x25);
          *(undefined2 *)((int)puVar5 + 0xe) = *(undefined2 *)(iVar2 + 0x23);
          *(undefined2 *)(puVar5 + 4) = uVar6;
          pbVar11 = local_110;
          FUN_1040_2cbe(local_8,(byte *)CONCAT22(unaff_SS,pbVar11));
          FUN_1060_7df1(DAT_1078_111e,(byte *)CONCAT22(unaff_SS,pbVar11));
          FUN_1070_3112((int *)piVar12,(int)((ulong)piVar12 >> 0x10),piVar13);
          return;
        }
        if (local_4 == local_10) break;
        local_4 = local_4 + 1;
      }
    }
    *(undefined2 *)((int)puVar5 + 0xe) = 0;
    *(undefined2 *)(puVar5 + 4) = 0;
    puVar7 = (undefined2 *)0x1060;
    FUN_1060_7df1(DAT_1078_111e,(byte *)CONCAT22(puVar8,(byte *)0x3b00));
  }
  else {
    DAT_1078_0c28 = (int *)&stack0xfee8;
    if ((iVar2 == 0x121) && (DAT_1078_0c28 = (int *)&stack0xfee8, piVar4[1] == 2)) {
      uVar1 = 0x70;
      puVar7 = (undefined2 *)&DAT_1078_13b0;
      DAT_1078_0c28 = (int *)&stack0xfee8;
      iVar2 = GETKEYSTATE();
      if ((iVar2 < 0) && (*(int *)((int)puVar5 + 0xe) != 0 || *(int *)(puVar5 + 4) != 0)) {
        FUN_1060_7468(DAT_1078_111e,*(undefined2 *)((int)puVar5 + 0xe),*(undefined2 *)(puVar5 + 4));
        *(undefined2 *)((int)puVar5 + 0xe) = 0;
        *(undefined2 *)(puVar5 + 4) = 0;
        FUN_1070_3112(unaff_CS,uVar1,piVar12);
        return;
      }
    }
  }
  local_e = param_2;
  uVar10 = *(undefined2 *)(puVar5 + 3);
  uVar9 = DEFWINDOWPROC(puVar7,piVar4[2],piVar4[3],piVar4[1],*param_2);
  uVar6 = (undefined2)((ulong)local_e >> 0x10);
  ((int *)local_e)[4] = (int)uVar9;
  ((int *)local_e)[5] = (int)((ulong)uVar9 >> 0x10);
  DAT_1078_0c28 = (int *)uVar10;
  return;
}


