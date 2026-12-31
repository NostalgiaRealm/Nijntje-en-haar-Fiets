
/* ==== FUN_1070_04fb @ 1070:04fb ==== 
 * signature: byte * __stdcall16far FUN_1070_04fb(byte * param_1)
 * body: 1070:04fb-1070:0547
 */

byte * __stdcall16far FUN_1070_04fb(byte *param_1)

{
  byte *pbVar1;
  
  if (*param_1 == 0) {
    pbVar1 = (byte *)CONCAT22(DAT_1078_0b20,DAT_1078_0b1e);
  }
  else {
    pbVar1 = (byte *)FUN_1070_25cc();
    FUN_1070_348f(0xff,pbVar1,param_1);
  }
  return pbVar1;
}


