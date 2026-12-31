
/* ==== FUN_1070_31bc @ 1070:31bc ==== 
 * signature: undefined __cdecl16near FUN_1070_31bc(void)
 * body: 1070:31bc-1070:31e6
 */

void __cdecl16near FUN_1070_31bc(void)

{
  int unaff_DI;
  undefined2 unaff_ES;
  bool bVar1;
  
  bVar1 = DAT_1078_13b4 == 0;
  if (!bVar1) {
    FUN_1070_3272();
    if (bVar1) {
      DAT_1078_13b8 = 3;
      DAT_1078_13ba = *(undefined2 *)(unaff_DI + 2);
      DAT_1078_13bc = *(undefined2 *)(unaff_DI + 4);
      FUN_1070_314c();
    }
  }
  return;
}


