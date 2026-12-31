
/* ==== FUN_1040_2b25 @ 1040:2b25 ==== 
 * signature: undefined __stdcall16far FUN_1040_2b25(undefined4 param_1)
 * body: 1040:2b25-1040:2b6f
 */

void __stdcall16far FUN_1040_2b25(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  while( true ) {
    uVar1 = FUN_1040_2c33(param_1);
    iVar2 = GETMENUITEMCOUNT(0x1040,uVar1);
    if (iVar2 < 1) break;
    FUN_1040_2c33(param_1);
    REMOVEMENU(0x1040,0x400,0);
  }
  FUN_1040_2aa6(param_1);
  FUN_1070_3aaf();
  return;
}


