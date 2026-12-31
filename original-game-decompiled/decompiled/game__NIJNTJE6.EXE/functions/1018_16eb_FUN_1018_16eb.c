
/* ==== FUN_1018_16eb @ 1018:16eb ==== 
 * signature: undefined __stdcall16far FUN_1018_16eb(undefined4 * param_1, char param_2)
 * body: 1018:16eb-1018:1b92
 */

void __stdcall16far FUN_1018_16eb(undefined4 *param_1,char param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  byte local_110 [240];
  undefined1 local_20 [2];
  int local_1e;
  undefined1 local_18 [2];
  int local_16;
  undefined4 *local_10;
  undefined2 uStack_e;
  uint local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + 0x34);
  puVar9 = param_1;
  (*(code *)*puVar1)();
  FUN_1070_32c3(8,(undefined1 *)CONCAT22(unaff_SS,&local_a),(undefined1 *)puVar9);
  uStack_e = (undefined2)((ulong)*(undefined4 *)((int)puVar3 + 0x8a) >> 0x10);
  local_10 = (undefined4 *)(undefined4 *)*(undefined4 *)((int)puVar3 + 0x8a);
  FUN_1050_168c(*(undefined4 *)((int)local_10 + 0xf),0xfff0,0xffff);
  FUN_1050_1d29((undefined4 *)CONCAT22(uStack_e,local_10),(int *)CONCAT22(unaff_SS,&local_a));
  local_6 = local_6 + -1;
  FUN_1050_13e2(*(undefined4 *)((int)local_10 + 0xb),0,0);
  if (param_2 == '\0') {
    FUN_1050_1e4b((undefined4 *)CONCAT22(uStack_e,local_10),local_4,local_a);
    FUN_1050_1e0e((undefined4 *)CONCAT22(uStack_e,local_10),local_8 + 4,local_a);
    FUN_1050_1e0e((undefined4 *)CONCAT22(uStack_e,local_10),local_8,local_a + 4);
    FUN_1050_1e0e((undefined4 *)CONCAT22(uStack_e,local_10),local_8,local_6 + -4);
    FUN_1050_1e0e((undefined4 *)CONCAT22(uStack_e,local_10),local_8 + 4,local_6);
    FUN_1050_1e0e((undefined4 *)CONCAT22(uStack_e,local_10),local_4,local_6);
  }
  else {
    FUN_1050_1e4b((undefined4 *)CONCAT22(uStack_e,local_10),local_4 + -3,local_a);
    FUN_1050_1e0e((undefined4 *)CONCAT22(uStack_e,local_10),local_8 + 4,local_a);
    FUN_1050_1e0e((undefined4 *)CONCAT22(uStack_e,local_10),local_8,local_a + 4);
    FUN_1050_1e0e((undefined4 *)CONCAT22(uStack_e,local_10),local_8,local_6 + -4);
    FUN_1050_1e0e((undefined4 *)CONCAT22(uStack_e,local_10),local_8 + 4,local_6);
    FUN_1050_1e0e((undefined4 *)CONCAT22(uStack_e,local_10),local_4 + -3,local_6);
  }
  FUN_1050_13e2(*(undefined4 *)((int)local_10 + 0xb),0xffeb,0xffff);
  FUN_1050_1e4b((undefined4 *)CONCAT22(uStack_e,local_10),local_4,local_a + 1);
  FUN_1050_1e0e((undefined4 *)CONCAT22(uStack_e,local_10),local_8 + 4,local_a + 1);
  FUN_1050_1e0e((undefined4 *)CONCAT22(uStack_e,local_10),local_8 + 1,local_a + 4);
  FUN_1050_1e0e((undefined4 *)CONCAT22(uStack_e,local_10),local_8 + 1,local_6 + -3);
  pbVar7 = local_110;
  uVar10 = unaff_SS;
  FUN_1058_1e00(param_1,(byte *)CONCAT22(unaff_SS,pbVar7));
  uVar5 = FUN_1070_3cb8(0x1ed,(undefined2 *)&DAT_1078_1018,
                        CONCAT22(*(undefined2 *)(puVar3 + 7),*(undefined2 *)((int)puVar3 + 0x1a)));
  local_c = FUN_1018_2e98(uVar5,(byte *)CONCAT22(uVar10,pbVar7));
  uVar5 = FUN_1070_3cb8(0x1ed,(undefined2 *)&DAT_1078_1018,
                        CONCAT22(*(undefined2 *)(puVar3 + 7),*(undefined2 *)((int)puVar3 + 0x1a)));
  iVar8 = *(int *)((int)uVar5 + 0xf8);
  uVar5 = FUN_1070_3cb8(0x1ed,(undefined2 *)&DAT_1078_1018,
                        CONCAT22(*(undefined2 *)(puVar3 + 7),*(undefined2 *)((int)puVar3 + 0x1a)));
  uVar5 = *(undefined4 *)((int)uVar5 + 0xe2);
  if ((*(int *)((int)uVar5 + 8) % iVar8 != 0) &&
     (uVar5 = FUN_1070_3cb8(0x1ed,(undefined2 *)&DAT_1078_1018,
                            CONCAT22(*(undefined2 *)(puVar3 + 7),*(undefined2 *)((int)puVar3 + 0x1a)
                                    )), (int)(local_c + 1) % *(int *)((int)uVar5 + 0xf8) == 0)) {
    uVar5 = FUN_1070_3cb8(0x1ed,(undefined2 *)&DAT_1078_1018,
                          CONCAT22(*(undefined2 *)(puVar3 + 7),*(undefined2 *)((int)puVar3 + 0x1a)))
    ;
    iVar2 = (int)local_c / *(int *)((int)uVar5 + 0xf8) + 1;
    uVar5 = FUN_1070_3cb8(0x1ed,(undefined2 *)&DAT_1078_1018,
                          CONCAT22(*(undefined2 *)(puVar3 + 7),*(undefined2 *)((int)puVar3 + 0x1a)))
    ;
    iVar8 = *(int *)((int)uVar5 + 0xf8);
    uVar5 = FUN_1070_3cb8(0x1ed,(undefined2 *)&DAT_1078_1018,
                          CONCAT22(*(undefined2 *)(puVar3 + 7),*(undefined2 *)((int)puVar3 + 0x1a)))
    ;
    uVar5 = *(undefined4 *)((int)uVar5 + 0xe2);
    if (*(int *)((int)uVar5 + 8) / iVar8 == iVar2) {
      uVar5 = FUN_1070_3cb8(0x1ed,(undefined2 *)&DAT_1078_1018,
                            CONCAT22(*(undefined2 *)(puVar3 + 7),*(undefined2 *)((int)puVar3 + 0x1a)
                                    ));
      iVar2 = (int)local_c / *(int *)((int)uVar5 + 0xf8) + 1;
      uVar5 = FUN_1070_3cb8(0x1ed,(undefined2 *)&DAT_1078_1018,
                            CONCAT22(*(undefined2 *)(puVar3 + 7),*(undefined2 *)((int)puVar3 + 0x1a)
                                    ));
      iVar8 = *(int *)((int)uVar5 + 0xf8);
      uVar5 = FUN_1070_3cb8(0x1ed,(undefined2 *)&DAT_1078_1018,
                            CONCAT22(*(undefined2 *)(puVar3 + 7),*(undefined2 *)((int)puVar3 + 0x1a)
                                    ));
      if (*(int *)((int)uVar5 + 0xee) / iVar8 != iVar2) {
        puVar1 = (undefined2 *)((int)*param_1 + 0x34);
        (*(code *)*puVar1)(0x1070,param_1,local_18);
        puVar6 = local_20;
        puVar1 = (undefined2 *)((int)*param_1 + 0x34);
        (*(code *)*puVar1)(0x1070,param_1);
        FUN_1050_1e4b((undefined4 *)CONCAT22(uStack_e,local_10),local_1e + 1,puVar6);
        puVar6 = local_18;
        puVar1 = (undefined2 *)((int)*param_1 + 0x34);
        (*(code *)*puVar1)(0x1050,param_1);
        FUN_1050_1e0e((undefined4 *)CONCAT22(uStack_e,local_10),local_16 + 1,puVar6);
        FUN_1050_13e2(*(undefined4 *)((int)local_10 + 0xb),0,0);
        puVar1 = (undefined2 *)((int)*param_1 + 0x34);
        (*(code *)*puVar1)(0x1050,param_1,local_18);
        puVar6 = local_20;
        puVar1 = (undefined2 *)((int)*param_1 + 0x34);
        (*(code *)*puVar1)(0x1050,param_1);
        FUN_1050_1e4b((undefined4 *)CONCAT22(uStack_e,local_10),local_1e,puVar6);
        puVar1 = (undefined2 *)((int)*param_1 + 0x34);
        (*(code *)*puVar1)(0x1050,param_1,local_18);
        FUN_1050_1e0e((undefined4 *)CONCAT22(uStack_e,local_10),local_16,unaff_SS);
      }
    }
  }
  FUN_1050_13e2(*(undefined4 *)((int)local_10 + 0xb),0xffef,0xffff);
  FUN_1050_1e4b((undefined4 *)CONCAT22(uStack_e,local_10),local_8 + 2,local_6 + -3);
  FUN_1050_1e0e((undefined4 *)CONCAT22(uStack_e,local_10),local_8 + 4,local_6 + -1);
  if (param_2 == '\0') {
    FUN_1050_1e0e((undefined4 *)CONCAT22(uStack_e,local_10),local_4,local_6 + -1);
  }
  else {
    FUN_1050_1e0e((undefined4 *)CONCAT22(uStack_e,local_10),local_4 + -1,local_6 + -1);
  }
  return;
}


