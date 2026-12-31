
/* ==== TfrmMenu_PrintTimerTimer @ 1008:11e3 ==== 
 * signature: undefined __stdcall16far TfrmMenu_PrintTimerTimer(undefined4 param_1)
 * body: 1008:11e3-1008:122a
 */

/* WARNING: Removing unreachable block (ram,0x10081212) */

void __stdcall16far TfrmMenu_PrintTimerTimer(undefined4 param_1)

{
  long lVar1;
  long lVar2;
  
  FUN_1070_288e();
  lVar1 = GETTICKCOUNT(0x1070);
  lVar2 = CONCAT22(DAT_1078_0fbe + DAT_1078_0fba + (uint)CARRY2(DAT_1078_0fbc,DAT_1078_0fb8),
                   DAT_1078_0fbc + DAT_1078_0fb8);
  if (SCARRY2(DAT_1078_0fbe,DAT_1078_0fba) !=
      SCARRY2(DAT_1078_0fbe + DAT_1078_0fba,(uint)CARRY2(DAT_1078_0fbc,DAT_1078_0fb8))) {
    lVar2 = FUN_1070_2888(0x13b0);
  }
  if (lVar2 < lVar1) {
    FUN_1040_1593(*(undefined4 *)((int)param_1 + 0x198),'\0');
  }
  return;
}


