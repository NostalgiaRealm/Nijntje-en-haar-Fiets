
/* ==== FUN_1030_181e @ 1030:181e ==== 
 * signature: undefined __stdcall16far FUN_1030_181e(undefined4 param_1)
 * body: 1030:181e-1030:1869
 */

void __stdcall16far FUN_1030_181e(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  FUN_1070_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1030_17f0(param_1,'\x01');
  uVar3 = *(undefined2 *)(iVar1 + 0x1b);
  ENDPAGE();
  if (*(char *)(iVar1 + 0x19) == '\0') {
    ENDDOC((undefined2 *)&DAT_1078_13b0,*(undefined2 *)(iVar1 + 0x1b),uVar3);
  }
  *(undefined1 *)(iVar1 + 0x18) = 0;
  *(undefined1 *)(iVar1 + 0x19) = 0;
  *(undefined2 *)(iVar1 + 0xc) = 0;
  return;
}


