
/* ==== FUN_1050_3000 @ 1050:3000 ==== 
 * signature: undefined __stdcall16near FUN_1050_3000(undefined2 param_1, undefined2 param_2, undefined2 * param_3, undefined4 param_4)
 * body: 1050:3000-1050:311e
 */

void FUN_1050_3000(undefined2 param_1,undefined2 param_2,undefined2 *param_3,undefined4 param_4)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined2 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined2 *puVar13;
  undefined2 *puVar14;
  undefined4 uVar15;
  undefined1 *puStack_34;
  undefined1 *puStack_32;
  undefined4 uStack_30;
  undefined2 uStack_2a;
  undefined1 *puStack_28;
  undefined2 uStack_26;
  
  uVar3 = GETSYSTEMMETRICS();
  uVar4 = GETSYSTEMMETRICS();
  iVar12 = (int)((ulong)param_4 >> 0x10);
  iVar11 = (int)param_4;
  uVar9 = *(undefined2 *)(iVar11 + 10);
  uVar5 = FUN_1070_33be();
  *(undefined2 *)(iVar11 + 8) = uVar5;
  *(undefined2 *)(iVar11 + 10) = uVar9;
  iVar10 = 0;
  uVar6 = FUN_1070_3404();
  uStack_26 = 0x3056;
  uVar15 = FUN_1050_2f78(uVar6,iVar10);
  uVar9 = (undefined2)((ulong)uVar15 >> 0x10);
  iVar10 = FUN_1070_3404();
  *(int *)(iVar11 + 0x14) = iVar10;
  *(undefined2 *)(iVar11 + 0x16) = uVar9;
  iVar10 = FUN_1050_26b1(*(int *)(iVar11 + 0xe));
  puVar13 = (undefined2 *)&DAT_1078_13b0;
  uStack_26 = 0x3082;
  iVar7 = GETDC();
  if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1050_251e();
  }
  uStack_26 = 0x2ffa;
  uStack_2a = DAT_1078_0c28;
  uVar6 = (uint)((long)iVar10 * 4);
  DAT_1078_0c28 = (undefined1 **)&uStack_2a;
  puStack_28 = &stack0xfffe;
  if ((long)(int)uVar6 != (long)iVar10 * 4) {
    puVar13 = (undefined2 *)0x1070;
    uStack_30._2_2_ = (undefined2 *)0x30ab;
    DAT_1078_0c28 = (undefined1 **)&uStack_2a;
    puStack_28 = &stack0xfffe;
    uVar6 = FUN_1070_2888(0x13b0);
  }
  uVar1 = (uint)CARRY2(iVar11 + 0x28U,uVar6);
  iVar10 = iVar12 + ((int)uVar6 >> 0xf);
  uVar15 = CONCAT22(iVar10 + uVar1,iVar11 + 0x28U + uVar6);
  puVar14 = puVar13;
  if (SCARRY2(iVar12,(int)uVar6 >> 0xf) != SCARRY2(iVar10,uVar1)) {
    puVar14 = (undefined2 *)0x1070;
    uStack_30._2_2_ = (undefined2 *)0x30c4;
    uVar15 = FUN_1070_2888((int)puVar13);
  }
  puStack_32 = (undefined1 *)0x0;
  puStack_34 = (undefined1 *)0x4;
  uStack_30 = param_4;
  puVar8 = (undefined1 *)CREATEDIBITMAP(puVar14,0,param_4,uVar15);
  if (puVar8 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    uStack_30._2_2_ = (undefined2 *)0x30f1;
    FUN_1050_251e();
  }
  uStack_30._2_2_ = (undefined2 *)&DAT_1078_13b0;
  uStack_30._0_2_ = (undefined2 *)0x2fee;
  puStack_34 = (undefined1 *)DAT_1078_0c28;
  DAT_1078_0c28 = &puStack_34;
  puVar2 = puVar8;
  puStack_32 = &stack0xfffe;
  uVar9 = FUN_1050_259b('\0',uVar3,uVar4);
  DAT_1078_0c28 = (undefined1 **)puVar2;
  *param_3 = uVar9;
  uStack_30._0_2_ = (undefined2 *)&DAT_1078_13b0;
  puStack_32 = (undefined1 *)0x3128;
  puStack_34 = puVar8;
  DELETEOBJECT((undefined2 *)&DAT_1078_13b0);
  return;
}


