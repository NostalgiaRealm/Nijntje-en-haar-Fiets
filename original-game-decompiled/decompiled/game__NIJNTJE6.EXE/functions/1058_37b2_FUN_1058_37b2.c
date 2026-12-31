
/* ==== FUN_1058_37b2 @ 1058:37b2 ==== 
 * signature: undefined __cdecl16far FUN_1058_37b2(void)
 * body: 1058:37b2-1058:37c1
 */

void __cdecl16far FUN_1058_37b2(void)

{
  byte *pbVar1;
  undefined4 uVar2;
  int unaff_BP;
  undefined2 unaff_SS;
  
  uVar2 = *(undefined4 *)(unaff_BP + 6);
  pbVar1 = (byte *)((int)uVar2 + 0x28);
  *pbVar1 = *pbVar1 & 0xef;
  FUN_1058_37d5(uVar2);
  return;
}


