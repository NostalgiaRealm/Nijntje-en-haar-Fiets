
/* ==== TWinControl_msg_0020 @ 1058:4feb ==== 
 * signature: undefined __stdcall16far TWinControl_msg_0020(undefined4 * param_1, undefined4 param_2)
 * body: 1058:4feb-1058:510c
 */

void __stdcall16far TWinControl_msg_0020(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 *unaff_CS;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined2 *puVar11;
  int local_c;
  int local_a;
  int local_4;
  
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  iVar5 = (int)param_2;
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  puVar6 = (undefined4 *)param_1;
  if (*(int *)(iVar5 + 2) == *(int *)((int)puVar6 + 0xa2)) {
    if (*(int *)(iVar5 + 4) == 1) {
      if ((*(byte *)(puVar6 + 6) & 0x10) == 0) {
        local_4 = *(int *)((int)DAT_1078_1122 + 0x20);
        if (local_4 == 0) {
          GETCURSORPOS();
          uVar9 = FUN_1058_1a67(param_1,local_c,local_a);
          unaff_CS = (undefined2 *)0x1058;
          puVar10 = FUN_1058_43e6(param_1,'\0',(int)uVar9,(int)((ulong)uVar9 >> 0x10));
          iVar4 = (int)((ulong)puVar10 >> 0x10);
          if ((undefined4 *)puVar10 != (undefined4 *)0x0 || iVar4 != 0) {
            local_4 = *(int *)((undefined4 *)puVar10 + 0xf);
          }
          if (local_4 == 0) {
            local_4 = *(int *)(puVar6 + 0xf);
          }
        }
      }
      else {
        local_4 = -2;
      }
      if (local_4 != 0) {
        uVar8 = FUN_1060_5f89(DAT_1078_1122,local_4);
        SETCURSOR(0x1060,uVar8);
        *(undefined2 *)(iVar5 + 8) = 1;
        *(undefined2 *)(iVar5 + 10) = 0;
        return;
      }
    }
    else if ((*(int *)(iVar5 + 4) == -2) && (*(int *)(iVar5 + 6) == 0x201)) {
      uVar7 = (undefined2)((ulong)DAT_1078_111e >> 0x10);
      if (*(int *)((int)DAT_1078_111e + 0x1a) != 0) {
        uVar7 = *(undefined2 *)((int)DAT_1078_111e + 0x1a);
        uVar2 = GETLASTACTIVEPOPUP();
        puVar11 = (undefined2 *)&DAT_1078_13b0;
        unaff_CS = (undefined2 *)&DAT_1078_13b0;
        puVar3 = (undefined2 *)GETACTIVEWINDOW((undefined2 *)&DAT_1078_13b0,uVar2,uVar7);
        if (puVar3 != puVar11) {
          FUN_1060_6cab(DAT_1078_111e);
          return;
        }
      }
    }
  }
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)(unaff_CS,(char)param_1,uVar8,param_2);
  return;
}


