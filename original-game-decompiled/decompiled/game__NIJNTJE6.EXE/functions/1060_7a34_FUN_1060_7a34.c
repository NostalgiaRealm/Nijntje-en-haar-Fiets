
/* ==== FUN_1060_7a34 @ 1060:7a34 ==== 
 * signature: undefined __stdcall16far FUN_1060_7a34(undefined4 param_1, int param_2, int param_3)
 * body: 1060:7a34-1060:7b63
 */

void __stdcall16far FUN_1060_7a34(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  int local_6;
  int iStack_4;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  iStack_4 = *(int *)(iVar5 + 0x26);
  local_6 = *(int *)(iVar5 + 0x24);
  while ((*(char *)(local_6 + 0x48) == '\0' &&
         (*(int *)(local_6 + 0x1a) != 0 || *(int *)(local_6 + 0x1c) != 0))) {
    piVar1 = (int *)(local_6 + 0x1a);
    iStack_4 = *(int *)(local_6 + 0x1c);
    local_6 = *piVar1;
  }
  if (((iStack_4 != *(int *)(iVar5 + 0x37)) || (local_6 != *(int *)(iVar5 + 0x35))) ||
     (iVar3 = PTINRECT(unaff_CS,param_2,param_3,iVar5 + 0x39), iVar3 == 0)) {
    if (*(int *)(iVar5 + 0x43) != 0 || *(int *)(iVar5 + 0x45) != 0) {
      uVar4 = FUN_1058_64ed((undefined4 *)*(undefined4 *)(iVar5 + 0x43));
      iVar3 = ISWINDOWVISIBLE(0x1058,uVar4);
      if (iVar3 != 0) {
        FUN_1058_64ed((undefined4 *)*(undefined4 *)(iVar5 + 0x43));
        SHOWWINDOW(0x1058,0);
      }
    }
    if ((*(char *)(iVar5 + 0x30) == '\0') ||
       ((local_6 != 0 || iStack_4 != 0 && (*(char *)(local_6 + 0x48) != '\0')))) {
      if ((local_6 == 0 && iStack_4 == 0) || (*(char *)(local_6 + 0x48) == '\0')) {
        *(undefined2 *)(iVar5 + 0x35) = 0;
        *(undefined2 *)(iVar5 + 0x37) = 0;
      }
      else {
        *(int *)(iVar5 + 0x35) = local_6;
        *(int *)(iVar5 + 0x37) = iStack_4;
        if (*(char *)(iVar5 + 0x30) == '\0') {
          cVar2 = FUN_1060_11c7();
          if ((cVar2 != '\0') && (*(char *)(iVar5 + 0x48) == '\0')) {
            FUN_1060_79af(param_1);
          }
        }
        else {
          FUN_1060_76ac(param_1,param_2,param_3);
        }
      }
    }
    else {
      FUN_1060_7646(param_1);
    }
  }
  return;
}


