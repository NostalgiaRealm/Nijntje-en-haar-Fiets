
/* ==== FUN_1050_5c0b @ 1050:5c0b ==== 
 * signature: undefined __stdcall16far FUN_1050_5c0b(undefined4 param_1)
 * body: 1050:5c0b-1050:5c2a
 */

void __stdcall16far FUN_1050_5c0b(undefined4 param_1)

{
  undefined4 *puVar1;
  
  FUN_1050_5fd8(param_1);
  puVar1 = (undefined4 *)*(undefined4 *)((int)param_1 + 0xe);
  (*(code *)*(undefined2 *)(undefined2 *)*puVar1)
            (0x1050,(undefined4 *)puVar1,(int)((ulong)puVar1 >> 0x10));
  return;
}


