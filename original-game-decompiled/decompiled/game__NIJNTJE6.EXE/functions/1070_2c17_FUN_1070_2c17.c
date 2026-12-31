
/* ==== FUN_1070_2c17 @ 1070:2c17 ==== 
 * signature: undefined __stdcall16near FUN_1070_2c17(void)
 * body: 1070:2c17-1070:2c42
 */

void FUN_1070_2c17(void)

{
  code *pcVar1;
  char in_AL;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int unaff_CS;
  undefined2 unaff_SS;
  
  uVar3 = 7;
  if (((in_AL != -0x7d) && (uVar3 = 8, in_AL != -0x7c)) && (uVar3 = 9, in_AL != -0x7b)) {
    uVar3 = 6;
  }
  __FPMATH();
  iVar2 = -1;
  iVar4 = iVar2;
  if (*(int *)&DAT_1078_0c30 != 0 || *(int *)&DAT_1078_0c32 != 0) {
    unaff_CS = (*(code *)*(undefined2 *)&DAT_1078_0c30)
                         ((undefined2 *)&DAT_1078_13b0,0xffff,0xffff,unaff_CS,uVar3);
  }
  if (unaff_CS != 0) {
    FUN_1070_24e1();
    return;
  }
  *(undefined2 *)&DAT_1078_0c40 = *(undefined2 *)&DAT_1078_0c48;
  if ((iVar2 != 0 || iVar4 != 0) && (iVar4 != -1)) {
    iVar4 = *(int *)0x0;
  }
  *(int *)&DAT_1078_0c42 = iVar2;
  *(int *)&DAT_1078_0c44 = iVar4;
  if ((*(int *)&DAT_1078_0c6e != 0) || (*(int *)&DAT_1078_0c46 != 0)) {
    FUN_1070_255e();
  }
  if (*(int *)&DAT_1078_0c42 != 0 || *(int *)&DAT_1078_0c44 != 0) {
    FUN_1070_257c();
    FUN_1070_257c();
    FUN_1070_257c();
    MESSAGEBOX((undefined2 *)&DAT_1078_13b0,(undefined2 *)&DAT_1078_1010,0,0,0xc70,unaff_SS);
  }
  if ((code *)*(int *)&DAT_1078_0c6e != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x10702555. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*(int *)&DAT_1078_0c6e)();
    return;
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if ((int)((ulong)*(undefined4 *)&DAT_1078_0c3c >> 0x10) != 0 ||
      (int)*(undefined4 *)&DAT_1078_0c3c != 0) {
    *(undefined2 *)&DAT_1078_0c3c = 0;
    *(undefined2 *)&DAT_1078_0c3e = 0;
    *(undefined2 *)&DAT_1078_0c48 = 0;
    return;
  }
  return;
}


