
/* ==== FUN_1070_23e0 @ 1070:23e0 ==== 
 * signature: undefined __cdecl16near FUN_1070_23e0(void)
 * body: 1070:23e0-1070:242f
 */

void __cdecl16near FUN_1070_23e0(void)

{
  int unaff_DI;
  undefined2 unaff_ES;
  undefined4 uVar1;
  
  *(undefined1 *)(unaff_DI + 0x12) = 0;
  FUN_1070_2430();
  FUN_1070_2430();
  FUN_1070_2430();
  uVar1 = FUN_1070_2430();
  *(int *)(unaff_DI + 0x10) = CONCAT11((byte)uVar1 % 10,(byte)uVar1 / 10) + 0x3030;
  return;
}


