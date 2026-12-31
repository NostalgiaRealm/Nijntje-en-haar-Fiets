
/* ==== FUN_1070_3721 @ 1070:3721 ==== 
 * signature: undefined __cdecl16far FUN_1070_3721(void)
 * body: 1070:3721-1070:372d
 */

void __cdecl16far FUN_1070_3721(void)

{
  code *pcVar1;
  undefined2 in_CX;
  undefined2 extraout_DX;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  DAT_1078_0c4a = in_CX;
  DAT_1078_0c4c = extraout_DX;
  return;
}


