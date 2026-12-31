
/* ==== FUN_1010_1508 @ 1010:1508 ==== 
 * signature: undefined __stdcall16far FUN_1010_1508(undefined4 * param_1)
 * body: 1010:1508-1010:15aa
 */

void __stdcall16far FUN_1010_1508(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  undefined2 uVar3;
  
  FUN_1070_288e();
  if (DAT_1078_0e10 == '\0') {
    bVar1 = FUN_1010_1dd0(param_1);
    if (!bVar1) {
      DAT_1078_0e10 = 1;
      do {
        iVar2 = FUN_1030_12e5(4,1);
      } while (*(int *)(iVar2 * 2 + 0xdd2) == 0);
      uVar3 = (undefined2)((ulong)param_1 >> 0x10);
      FUN_1010_1ebf((undefined4 *)param_1,uVar3,iVar2);
      iVar2 = 1;
      while (*(int *)(iVar2 * 2 + 0xdda) != *(int *)(DAT_1078_0de4 * 2 + 0xdd2)) {
        if (iVar2 == 4) goto LAB_1010_1598;
        iVar2 = iVar2 + 1;
      }
      FUN_1010_1f76((undefined4 *)param_1,uVar3,iVar2);
      FUN_1030_1288(1000,0);
LAB_1010_1598:
      DAT_1078_0e10 = '\0';
      FUN_1010_0787(param_1);
    }
  }
  return;
}


