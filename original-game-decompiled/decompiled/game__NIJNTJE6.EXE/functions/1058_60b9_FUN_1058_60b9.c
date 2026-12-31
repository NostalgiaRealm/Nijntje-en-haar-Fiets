
/* ==== FUN_1058_60b9 @ 1058:60b9 ==== 
 * signature: undefined __stdcall16far FUN_1058_60b9(undefined4 param_1, int param_2, int param_3)
 * body: 1058:60b9-1058:61d5
 */

void __stdcall16far FUN_1058_60b9(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 *unaff_CS;
  undefined4 uVar7;
  undefined2 uVar8;
  int local_6;
  
  if (*(int *)((int)param_1 + 0xa2) != 0) {
    unaff_CS = (undefined2 *)&DAT_1078_13b0;
    iVar2 = ISWINDOWVISIBLE();
    if (iVar2 != 0) {
      bVar1 = true;
      goto LAB_1058_60dc;
    }
  }
  bVar1 = false;
LAB_1058_60dc:
  if (bVar1) {
    SCROLLWINDOW(unaff_CS,0,0,0,0,param_2,param_3);
  }
  iVar2 = FUN_1058_3b05(param_1);
  iVar3 = iVar2 + -1;
  if (SBORROW2(iVar2,1)) {
    iVar3 = FUN_1070_2888(0x1058);
  }
  if (-1 < iVar3) {
    local_6 = 0;
    while( true ) {
      uVar7 = FUN_1058_3a90(param_1,local_6);
      uVar6 = (undefined2)((ulong)uVar7 >> 0x10);
      iVar2 = (int)uVar7;
      iVar4 = FUN_1070_3c9a(0x5c1,0x1058,uVar7);
      if (((char)iVar4 == '\0') || (*(int *)(iVar2 + 0xa2) == 0)) {
        *(int *)(iVar2 + 0x1e) = *(int *)(iVar2 + 0x1e) + param_3;
        *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + param_2;
      }
      else if (!bVar1) {
        uVar8 = 0;
        iVar4 = *(int *)(iVar2 + 0x1e) + param_3;
        if (SCARRY2(*(int *)(iVar2 + 0x1e),param_3)) {
          iVar4 = FUN_1070_2888(0x1070);
        }
        iVar5 = *(int *)(iVar2 + 0x20) + param_2;
        if (SCARRY2(*(int *)(iVar2 + 0x20),param_2)) {
          iVar5 = FUN_1070_2888(0x1070);
        }
        SETWINDOWPOS(0x1070,0x14,*(undefined2 *)(iVar2 + 0x24),*(undefined2 *)(iVar2 + 0x22),iVar5,
                     iVar4,uVar8);
      }
      if (local_6 == iVar3) break;
      local_6 = local_6 + 1;
    }
  }
  FUN_1058_37fa(param_1);
  return;
}


