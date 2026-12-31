
/* ==== FUN_1070_3a27 @ 1070:3a27 ==== 
 * signature: undefined __cdecl16far FUN_1070_3a27(void)
 * body: 1070:3a27-1070:3a53
 */

void __cdecl16far FUN_1070_3a27(void)

{
  undefined2 *puVar1;
  int unaff_BP;
  undefined2 unaff_SS;
  undefined4 uVar2;
  
  puVar1 = (undefined2 *)((int)*(undefined4 *)(unaff_BP + 6) + -0xc);
  uVar2 = (*(code *)*puVar1)();
  *(undefined2 *)(unaff_BP + 6) = (int)uVar2;
  *(undefined2 *)(unaff_BP + 8) = (int)((ulong)uVar2 >> 0x10);
  DAT_1078_0c28 = &stack0x0000;
  return;
}


