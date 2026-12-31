
/* ==== FUN_1070_28fc @ 1070:28fc ==== 
 * signature: undefined2 __cdecl16far FUN_1070_28fc(void)
 * body: 1070:28b2-1070:28f8;1070:28fc-1070:29bc
 */

undefined2 __cdecl16far FUN_1070_28fc(void)

{
  undefined2 in_AX;
  longdouble in_ST0;
  unkbyte10 in_ST1;
  undefined1 local_16 [4];
  int iStack_12;
  uint uStack_10;
  uint uStack_e;
  uint uStack_6;
  uint uStack_4;
  
  while( true ) {
    if ('\0' < DAT_1078_0c6c) {
      return in_AX;
    }
    _local_16 = in_ST0;
    if (DAT_1078_0c6c != '\0') break;
    DAT_1078_0c6c =
         (DAT_1078_0cac - (DAT_1078_0cac / DAT_1078_0cb4) * DAT_1078_0cb4 < DAT_1078_0cbc) * '\x02'
         + -1;
  }
  do {
    uStack_4 = (uint)((unkuint10)in_ST1 >> 0x40);
    if (CARRY2(uStack_10,uStack_10)) {
      return in_AX;
    }
    if (((local_16._0_2_ == 0 && local_16._2_2_ == 0) && iStack_12 == 0) && uStack_10 == 0) {
      return in_AX;
    }
    if ((uStack_e & 0x7fff) != 0) {
      return in_AX;
    }
    uStack_6 = (uint)((unkuint10)in_ST1 >> 0x30);
    if ((uStack_4 & 0x7fff) == 0) {
      if (CARRY2(uStack_6,uStack_6)) {
        return in_AX;
      }
    }
    else {
      if ((uStack_4 & 0x7fff) == 0x7fff) {
        return in_AX;
      }
      if (!CARRY2(uStack_6,uStack_6)) {
        return in_AX;
      }
    }
    _local_16 = in_ST0 * (longdouble)DAT_1078_0ca8;
  } while( true );
}


