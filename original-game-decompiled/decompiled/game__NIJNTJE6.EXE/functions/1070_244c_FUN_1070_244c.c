
/* ==== FUN_1070_244c @ 1070:244c ==== 
 * signature: undefined __cdecl16far FUN_1070_244c(void)
 * body: 1070:244c-1070:24a9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1070_244c(void)

{
  code *pcVar1;
  int in_AX;
  int iVar2;
  uint uVar3;
  undefined2 in_DX;
  undefined2 in_BX;
  int unaff_BP;
  int iVar4;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  int unaff_ES;
  undefined2 *unaff_CS;
  undefined2 uVar5;
  int iVar6;
  
  iVar4 = unaff_BP + 1;
  iVar6 = 0x1078;
  if (in_AX != 0) {
    uVar5 = 0;
    DAT_1078_0c46 = unaff_ES;
    DAT_1078_0c5a = unaff_SI;
    DAT_1078_0c5c = unaff_DI;
    DAT_1078_0c5e = in_DX;
    DAT_1078_0c60 = in_BX;
    DAT_1078_0c62 = unaff_ES;
    WAITEVENT();
    unaff_CS = (undefined2 *)&DAT_1078_13b0;
    iVar2 = INITAPP((undefined2 *)&DAT_1078_13b0,DAT_1078_0c5c,uVar5);
    if (iVar2 != 0) {
      uVar3 = GETWINFLAGS((undefined2 *)&DAT_1078_13b0);
      DAT_1078_0c58 = 0;
      if (((uVar3 & 0xc0) == 0) && (DAT_1078_0c58 = 1, (uVar3 & 2) == 0)) {
        DAT_1078_0c58 = 2;
      }
      DAT_1078_0c4e = 0x80;
      FUN_1070_3292();
      return;
    }
  }
  pcVar1 = (code *)swi(0x21);
  iVar2 = (*pcVar1)();
  if (DAT_1078_0c30 != (code *)0x0 || DAT_1078_0c32 != 0) {
    iVar2 = (*DAT_1078_0c30)(unaff_CS,iVar6,iVar4,iVar2);
  }
  if (iVar2 != 0) {
    FUN_1070_24e1();
    return;
  }
  _DAT_1078_0c40 = DAT_1078_0c48;
  if ((iVar6 != 0 || iVar4 != 0) && (iVar4 != -1)) {
    iVar4 = *(int *)0x0;
  }
  DAT_1078_0c42 = iVar6;
  DAT_1078_0c44 = iVar4;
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


