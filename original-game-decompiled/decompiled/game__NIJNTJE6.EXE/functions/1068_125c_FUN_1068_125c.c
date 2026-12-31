
/* ==== FUN_1068_125c @ 1068:125c ==== 
 * signature: byte * __stdcall16near FUN_1068_125c(undefined2 param_1, undefined1 * param_2, byte * param_3)
 * body: 1068:125c-1068:129b
 */

byte * FUN_1068_125c(undefined2 param_1,undefined1 *param_2,byte *param_3)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)param_3 >> 0x10);
  iVar3 = 0;
  pbVar4 = (byte *)param_3;
  do {
    pbVar5 = pbVar4 + 1;
    bVar2 = *pbVar4;
    if (bVar2 < 0x20) {
      if ((bVar2 == 0) || (bVar2 == 0x1a)) goto LAB_1068_128f;
      if (bVar2 == 10) goto LAB_1068_1290;
      if (bVar2 == 0xd) {
        pbVar1 = pbVar5;
        pbVar5 = pbVar4 + 2;
        if (*pbVar1 != 10) {
LAB_1068_128f:
          pbVar5 = pbVar5 + -1;
        }
LAB_1068_1290:
        *param_2 = (char)iVar3;
        return (byte *)CONCAT22(uVar6,pbVar5);
      }
    }
    pbVar4 = pbVar5;
    if (iVar3 != 0xff) {
      iVar3 = iVar3 + 1;
      ((undefined1 *)param_2)[iVar3] = bVar2;
    }
  } while( true );
}


