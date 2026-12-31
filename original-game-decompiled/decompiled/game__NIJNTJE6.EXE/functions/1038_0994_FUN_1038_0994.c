
/* ==== FUN_1038_0994 @ 1038:0994 ==== 
 * signature: undefined __cdecl16far FUN_1038_0994(void)
 * body: 1038:0994-1038:09be
 */

void __cdecl16far FUN_1038_0994(void)

{
  undefined2 unaff_CS;
  
  if ((undefined4 *)DAT_1078_0fd0 != (undefined4 *)0x0 || DAT_1078_0fd0._2_2_ != 0) {
    unaff_CS = 0x1070;
    FUN_1070_39c4(DAT_1078_0fd0);
  }
  GLOBALDELETEATOM(unaff_CS,DAT_1078_01ce);
  GLOBALDELETEATOM((undefined2 *)&DAT_1078_13b0,DAT_1078_01cc);
  return;
}


