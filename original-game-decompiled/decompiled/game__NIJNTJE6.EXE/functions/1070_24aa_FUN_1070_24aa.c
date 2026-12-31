
/* ==== FUN_1070_24aa @ 1070:24aa ==== 
 * signature: undefined __stdcall16near FUN_1070_24aa(int param_1)
 * body: 1070:24aa-1070:24ce
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1070_24aa(int param_1)

{
  code *pcVar1;
  int in_AX;
  undefined2 unaff_CS;
  int in_stack_00000000;
  
  if (DAT_1078_0c30 != (code *)0x0 || DAT_1078_0c32 != 0) {
    in_AX = (*DAT_1078_0c30)();
  }
  if (in_AX != 0) {
    FUN_1070_24e1();
    return;
  }
  _DAT_1078_0c40 = DAT_1078_0c48;
  if ((in_stack_00000000 != 0 || param_1 != 0) && (param_1 != -1)) {
    param_1 = *(int *)0x0;
  }
  DAT_1078_0c42 = in_stack_00000000;
  DAT_1078_0c44 = param_1;
  if ((DAT_1078_0c6e != (code *)0x0) || (DAT_1078_0c46 != 0)) {
    FUN_1070_255e();
  }
  if (DAT_1078_0c42 != 0 || DAT_1078_0c44 != 0) {
    FUN_1070_257c();
    FUN_1070_257c();
    FUN_1070_257c();
    MESSAGEBOX(unaff_CS,(undefined2 *)&DAT_1078_1010,0,0,0xc70);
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


