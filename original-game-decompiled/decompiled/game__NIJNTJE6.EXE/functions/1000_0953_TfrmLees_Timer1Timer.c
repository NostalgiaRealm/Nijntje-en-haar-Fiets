
/* ==== TfrmLees_Timer1Timer @ 1000:0953 ==== 
 * signature: undefined __stdcall16far TfrmLees_Timer1Timer(undefined4 param_1)
 * body: 1000:0953-1000:0a81
 */

/* WARNING: Removing unreachable block (ram,0x10000a63) */
/* WARNING: Removing unreachable block (ram,0x100009b6) */

void __stdcall16far TfrmLees_Timer1Timer(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  int unaff_CS;
  undefined4 *puVar6;
  undefined2 unaff_SS;
  long lVar7;
  undefined1 local_4a [34];
  int local_28;
  undefined1 local_26 [2];
  int local_24;
  undefined2 uStack_6;
  
  uStack_6 = 0x95e;
  FUN_1070_288e();
  iVar4 = (int)param_1;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  if ((DAT_1078_0fc2 == '\0') || (DAT_1078_0fc2 == '\x01')) {
    if (DAT_1078_0cc8 <= *(int *)((int)*(undefined4 *)(iVar4 + 0x1a4) + 0xbd2)) {
      FUN_1020_0cc5(*(undefined4 *)(iVar4 + 0x1a4),DAT_1078_0cc8,
                    (undefined1 *)CONCAT22(unaff_SS,local_26));
      iVar3 = unaff_CS >> 0xf;
      lVar7 = FUN_1028_3384(*(undefined4 *)(iVar4 + 0x180));
      if (CONCAT22(iVar3,unaff_CS) <= lVar7) {
        FUN_1020_032d((undefined4 *)*(undefined4 *)(iVar4 + 0x1a4),DAT_1078_0cc8);
        DAT_1078_0cc8 = DAT_1078_0cc8 + 1;
      }
    }
  }
  else if ((DAT_1078_0fc2 == '\x02') &&
          (DAT_1078_0cc8 <= *(int *)((int)*(undefined4 *)(iVar4 + 0x1a4) + 0xbd2))) {
    puVar6 = (undefined4 *)&DAT_1078_1020;
    FUN_1020_0cc5(*(undefined4 *)(iVar4 + 0x1a4),DAT_1078_0cc8,
                  (undefined1 *)CONCAT22(unaff_SS,local_26));
    iVar1 = (int)((long)DAT_1078_0d1a * 2);
    iVar3 = local_24;
    if ((long)iVar1 != (long)DAT_1078_0d1a * 2) {
      puVar6 = (undefined4 *)0x1070;
      iVar1 = FUN_1070_2888(0x1020);
      iVar3 = local_24;
    }
    iVar2 = iVar1 + -1;
    if (SBORROW2(iVar1,1)) {
      iVar2 = FUN_1070_2888((int)puVar6);
    }
    if (iVar2 == iVar3) {
      FUN_1020_0cc5(*(undefined4 *)(iVar4 + 0x1a4),DAT_1078_0cc8,
                    (undefined1 *)CONCAT22(unaff_SS,local_4a));
      iVar3 = local_28 >> 0xf;
      lVar7 = FUN_1028_3384(*(undefined4 *)(iVar4 + 0x180));
      if (CONCAT22(iVar3,local_28) <= lVar7) {
        FUN_1020_032d((undefined4 *)*(undefined4 *)(iVar4 + 0x1a4),DAT_1078_0cc8);
        DAT_1078_0cc8 = DAT_1078_0cc8 + 1;
      }
    }
  }
  return;
}


