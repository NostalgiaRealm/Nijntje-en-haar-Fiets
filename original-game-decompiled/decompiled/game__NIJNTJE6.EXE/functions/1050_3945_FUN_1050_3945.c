
/* ==== FUN_1050_3945 @ 1050:3945 ==== 
 * signature: undefined __cdecl16far FUN_1050_3945(void)
 * body: 1050:3945-1050:3963
 */

void __cdecl16far FUN_1050_3945(void)

{
  int unaff_BP;
  undefined2 *unaff_CS;
  undefined2 *puVar1;
  undefined2 unaff_SS;
  
  puVar1 = unaff_CS;
  if (*(int *)(unaff_BP + -4) != 0) {
    puVar1 = (undefined2 *)&DAT_1078_13b0;
    SELECTPALETTE(unaff_CS,0,*(undefined2 *)(unaff_BP + -4));
  }
  RELEASEDC(puVar1,*(undefined2 *)(unaff_BP + -8));
  return;
}


