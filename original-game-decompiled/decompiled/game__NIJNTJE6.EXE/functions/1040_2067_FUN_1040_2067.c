
/* ==== FUN_1040_2067 @ 1040:2067 ==== 
 * signature: undefined __cdecl16near FUN_1040_2067(void)
 * body: 1040:2067-1040:20a8
 */

void __cdecl16near FUN_1040_2067(void)

{
  undefined2 unaff_SS;
  byte *pbVar1;
  byte local_104 [257];
  char local_3;
  
  local_3 = '\0';
  while( true ) {
    pbVar1 = (byte *)CONCAT22(unaff_SS,local_104);
    FUN_1070_07eb(*(undefined2 *)(local_3 * 2 + 0x714),pbVar1);
    FUN_1070_348f(7,(byte *)CONCAT22(0x1078,(byte *)(local_3 * 8 + 0x1068)),pbVar1);
    if (local_3 == '\x11') break;
    local_3 = local_3 + '\x01';
  }
  return;
}


