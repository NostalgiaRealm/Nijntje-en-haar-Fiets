
/* ==== FUN_1070_36e9 @ 1070:36e9 ==== 
 * signature: undefined __cdecl16near FUN_1070_36e9(void)
 * body: 1070:36e9-1070:371e
 */

void __cdecl16near FUN_1070_36e9(void)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  
  uVar1 = (uint)((ulong)DAT_1078_0c4a * 0x8405);
  cVar2 = (char)(DAT_1078_0c4a << 3);
  iVar3 = (int)((ulong)DAT_1078_0c4a * 0x8405 >> 0x10) +
          CONCAT11((char)((DAT_1078_0c4a << 3) >> 8) + cVar2,cVar2) + DAT_1078_0c4c * 5;
  DAT_1078_0c4a = uVar1 + 1;
  DAT_1078_0c4c =
       CONCAT11((char)((uint)iVar3 >> 8) + (char)DAT_1078_0c4c * '\x04' + (char)(DAT_1078_0c4c << 7)
                ,(char)iVar3) + (uint)(0xfffe < uVar1);
  return;
}


