
/* ==== TForm_WMSysCommand @ 1060:4f23 ==== 
 * signature: undefined __stdcall16far TForm_WMSysCommand(undefined4 * param_1, undefined4 param_2)
 * body: 1060:4f23-1060:4fa8
 */

void __stdcall16far TForm_WMSysCommand(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  if (((*(uint *)((int)param_2 + 2) & 0xfff0) == 0xf020) &&
     (uVar2 = (undefined2)((ulong)DAT_1078_111e >> 0x10),
     param_1 ==
     (undefined4 *)
     CONCAT22(*(undefined2 *)((int)DAT_1078_111e + 0x22),
              (undefined4 *)*(undefined2 *)((int)DAT_1078_111e + 0x20)))) {
    FUN_1060_6bd0(DAT_1078_111e);
  }
  else if (((*(byte *)((undefined4 *)param_1 + 6) & 0x10) == 0) &&
          (((*(char *)((int)(undefined4 *)param_1 + 0xf2) != '\x01' &&
            (*(int *)((undefined4 *)param_1 + 0x40) != 0 ||
             *(int *)((int)(undefined4 *)param_1 + 0x102) != 0)) &&
           (*(char *)((int)((undefined4 *)param_1)[0x40] + 0x2a) == '\0')))) {
    puVar1 = (undefined2 *)((int)*param_1 + -0x10);
    (*(code *)*puVar1)();
  }
  else {
    TWinControl_WMSysCommand(param_1,param_2);
  }
  return;
}


