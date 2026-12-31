
/* ==== FUN_1070_3aaf @ 1070:3aaf ==== 
 * signature: undefined __stdcall16near FUN_1070_3aaf(void)
 * body: 1070:3aa9-1070:3ab9
 */

void FUN_1070_3aaf(void)

{
  uint *puVar1;
  undefined4 *unaff_DI;
  undefined2 unaff_ES;
  undefined1 in_ZF;
  
  puVar1 = (uint *)*unaff_DI;
  FUN_1070_3aca();
  if (!(bool)in_ZF) {
                    /* WARNING: Could not recover jumptable at 0x10703ab7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(ulong)*puVar1)();
    return;
  }
  FUN_1070_24d9();
  return;
}


