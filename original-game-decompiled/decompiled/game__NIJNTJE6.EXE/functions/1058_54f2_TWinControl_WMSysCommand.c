
/* ==== TWinControl_WMSysCommand @ 1058:54f2 ==== 
 * signature: undefined __stdcall16far TWinControl_WMSysCommand(undefined4 * param_1, undefined4 param_2)
 * body: 1058:54f2-1058:5587
 */

void __stdcall16far TWinControl_WMSysCommand(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 *unaff_CS;
  long lVar6;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  if ((((*(uint *)(iVar3 + 2) & 0xfff0) == 0xf100) && (*(int *)(iVar3 + 4) != 0x20)) &&
     (*(int *)(iVar3 + 4) != 0x2d)) {
    unaff_CS = (undefined2 *)&DAT_1078_13b0;
    iVar2 = ISICONIC();
    if (iVar2 == 0) {
      unaff_CS = (undefined2 *)&DAT_1078_13b0;
      iVar2 = GETCAPTURE((undefined2 *)&DAT_1078_13b0);
      if ((iVar2 == 0) &&
         (uVar5 = (undefined2)((ulong)DAT_1078_111e >> 0x10),
         param_1 !=
         (undefined4 *)
         CONCAT22(*(undefined2 *)((int)DAT_1078_111e + 0x22),
                  (undefined4 *)*(undefined2 *)((int)DAT_1078_111e + 0x20)))) {
        unaff_CS = (undefined2 *)0x1058;
        FUN_1058_1aa7((undefined4 *)param_1,(int)((ulong)param_1 >> 0x10),0,0);
        lVar6 = FUN_1058_0b8f(*(undefined2 *)(iVar3 + 4),0,*(undefined2 *)(iVar3 + 2),0xf17);
        if (lVar6 != 0) {
          return;
        }
      }
    }
  }
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)(unaff_CS,param_1,param_2);
  return;
}


