
/* ==== FUN_1070_0e07 @ 1070:0e07 ==== 
 * signature: undefined __cdecl16near FUN_1070_0e07(void)
 * body: 1070:0e07-1070:0ed0
 */

void __cdecl16near FUN_1070_0e07(void)

{
  undefined2 unaff_SS;
  byte *pbVar1;
  byte local_104 [256];
  int local_4;
  
  local_4 = 1;
  while( true ) {
    pbVar1 = (byte *)CONCAT22(unaff_SS,local_104);
    FUN_1070_07eb(local_4 + -0x41,pbVar1);
    FUN_1070_348f(7,(byte *)CONCAT22(0x1078,(byte *)(local_4 * 8 + 0x11c4)),pbVar1);
    pbVar1 = (byte *)CONCAT22(unaff_SS,local_104);
    FUN_1070_07eb(local_4 + -0x31,pbVar1);
    FUN_1070_348f(0xf,(byte *)CONCAT22(0x1078,(byte *)(local_4 * 0x10 + 0x121c)),pbVar1);
    if (local_4 == 0xc) break;
    local_4 = local_4 + 1;
  }
  local_4 = 1;
  while( true ) {
    pbVar1 = (byte *)CONCAT22(unaff_SS,local_104);
    FUN_1070_07eb(local_4 + -0x21,pbVar1);
    FUN_1070_348f(7,(byte *)CONCAT22(0x1078,(byte *)(local_4 * 8 + 0x12e4)),pbVar1);
    pbVar1 = (byte *)CONCAT22(unaff_SS,local_104);
    FUN_1070_07eb(local_4 + -0x1a,pbVar1);
    FUN_1070_348f(0xf,(byte *)CONCAT22(0x1078,(byte *)(local_4 * 0x10 + 0x1314)),pbVar1);
    if (local_4 == 7) break;
    local_4 = local_4 + 1;
  }
  return;
}


