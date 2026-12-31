
/* ==== FUN_1040_2e0d @ 1040:2e0d ==== 
 * signature: undefined __stdcall16far FUN_1040_2e0d(undefined4 param_1, byte * param_2)
 * body: 1040:2e0d-1040:2e4a
 */

void __stdcall16far FUN_1040_2e0d(undefined4 param_1,byte *param_2)

{
  undefined2 uVar1;
  undefined1 in_ZF;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1070_3566(param_2,(byte *)*(undefined4 *)((int)param_1 + 0x1b));
  if (!(bool)in_ZF) {
    FUN_1070_0575(param_2,(undefined2 *)CONCAT22(uVar1,(undefined2 *)((int)param_1 + 0x1b)));
    FUN_1070_3aaf();
  }
  return;
}


