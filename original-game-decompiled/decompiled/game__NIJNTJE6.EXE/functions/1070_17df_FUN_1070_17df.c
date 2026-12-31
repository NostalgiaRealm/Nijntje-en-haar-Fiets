
/* ==== FUN_1070_17df @ 1070:17df ==== 
 * signature: undefined __stdcall16far FUN_1070_17df(char param_1)
 * body: 1070:17df-1070:1859
 */

void __stdcall16far FUN_1070_17df(char param_1)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  
  if (DAT_1078_0c46 != 0) {
    if ((param_1 == '\0') || (DAT_1078_0bc8 != 0 || DAT_1078_0bca != 0)) {
      if ((param_1 == '\0') && (DAT_1078_0bc8 != 0 || DAT_1078_0bca != 0)) {
        FUN_1070_17c7(0);
        INTERRUPTUNREGISTER();
        FREEPROCINSTANCE((undefined2 *)&DAT_1078_13b0,DAT_1078_0bc8);
        DAT_1078_0bc8 = 0;
        DAT_1078_0bca = 0;
      }
    }
    else {
      uVar1 = MAKEPROCINSTANCE(unaff_CS,DAT_1078_0c5c,0x1724);
      DAT_1078_0bca = (int)((ulong)uVar1 >> 0x10);
      DAT_1078_0bc8 = (int)uVar1;
      INTERRUPTREGISTER((undefined2 *)&DAT_1078_13b0,uVar1);
      FUN_1070_17c7(1);
    }
  }
  return;
}


