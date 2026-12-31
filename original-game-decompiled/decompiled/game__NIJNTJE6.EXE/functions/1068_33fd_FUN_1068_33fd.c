
/* ==== FUN_1068_33fd @ 1068:33fd ==== 
 * signature: undefined __cdecl16far FUN_1068_33fd(void)
 * body: 1068:33fd-1068:340e
 */

void __cdecl16far FUN_1068_33fd(void)

{
  undefined2 uVar1;
  int unaff_BP;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  
  uVar1 = *(undefined2 *)(unaff_BP + -2);
  uVar3 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + 6) >> 0x10);
  iVar2 = (int)*(undefined4 *)(unaff_BP + 6);
  *(undefined2 *)(iVar2 + 0x1a) = *(undefined2 *)(unaff_BP + -4);
  *(undefined2 *)(iVar2 + 0x1c) = uVar1;
  return;
}


