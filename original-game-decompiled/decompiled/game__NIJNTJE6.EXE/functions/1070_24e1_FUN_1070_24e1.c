
/* ==== FUN_1070_24e1 @ 1070:24e1 ==== 
 * signature: undefined __stdcall16near FUN_1070_24e1(void)
 * body: 1070:24e1-1070:255d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1070_24e1(void)

{
  code *pcVar1;
  undefined2 in_AX;
  int in_CX;
  int in_BX;
  undefined2 unaff_CS;
  
  if ((in_CX != 0 || in_BX != 0) && (in_BX != -1)) {
    in_BX = *(int *)0x0;
  }
  _DAT_1078_0c40 = in_AX;
  DAT_1078_0c42 = in_CX;
  DAT_1078_0c44 = in_BX;
  if ((DAT_1078_0c6e != (code *)0x0) || (DAT_1078_0c46 != 0)) {
    FUN_1070_255e();
  }
  if (DAT_1078_0c42 != 0 || DAT_1078_0c44 != 0) {
    FUN_1070_257c();
    FUN_1070_257c();
    FUN_1070_257c();
    MESSAGEBOX(unaff_CS,(undefined2 *)&DAT_1078_1010,0,0,0xc70,0x1078);
  }
  if (DAT_1078_0c6e != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x10702555. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_1078_0c6e)();
    return;
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if ((int)((ulong)_DAT_1078_0c3c >> 0x10) != 0 || (int)_DAT_1078_0c3c != 0) {
    _DAT_1078_0c3c = 0;
    DAT_1078_0c48 = 0;
    return;
  }
  return;
}


