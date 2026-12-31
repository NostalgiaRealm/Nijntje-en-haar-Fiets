
/* ==== FUN_1070_3cde @ 1070:3cde ==== 
 * signature: undefined __stdcall16near FUN_1070_3cde(void)
 * body: 1070:3cde-1070:3ce0
 */

void FUN_1070_3cde(void)

{
  undefined4 *puVar1;
  int in_CX;
  int in_BX;
  undefined4 *unaff_DI;
  int iVar2;
  undefined2 unaff_ES;
  int iVar3;
  
  iVar3 = (int)((ulong)*unaff_DI >> 0x10);
  iVar2 = (int)*unaff_DI;
  while ((iVar2 != in_CX || (iVar3 != in_BX))) {
    puVar1 = (undefined4 *)(iVar2 + -0x14);
    iVar3 = (int)((ulong)*puVar1 >> 0x10);
    iVar2 = (int)*puVar1;
    if (iVar3 == 0 && iVar2 == 0) {
      return;
    }
  }
  return;
}


