
/* ==== FUN_1008_3e6c @ 1008:3e6c ==== 
 * signature: undefined __cdecl16far FUN_1008_3e6c(void)
 * body: 1008:3e6c-1008:3ed8
 */

void __cdecl16far FUN_1008_3e6c(void)

{
  FUN_1070_288e();
  DAT_1078_0e52 = DAT_1078_0c3c;
  DAT_1078_0e54 = DAT_1078_0c3e;
  DAT_1078_0c3c = 0x3e3e;
  DAT_1078_0c3e = (undefined2 *)&DAT_1078_1008;
  if ((int)DAT_1078_0e4e == 0 && DAT_1078_0e4e._2_2_ == 0) {
    DAT_1078_0e4e = TTimer_virtual_2c(&UNK_1040_06aa,'\x01',(undefined4 *)0x0,0);
    FUN_1040_15b4(DAT_1078_0e4e,100);
    FUN_1040_1593(DAT_1078_0e4e,'\0');
  }
  DAT_1078_0e56 = 0;
  DAT_1078_0e58 = 0;
  return;
}


