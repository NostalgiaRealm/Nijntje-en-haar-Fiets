
/* ==== FUN_1050_15e6 @ 1050:15e6 ==== 
 * signature: undefined __stdcall16far FUN_1050_15e6(undefined4 param_1, undefined2 * param_2)
 * body: 1050:15e6-1050:1617
 */

void __stdcall16far FUN_1050_15e6(undefined4 param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0xc);
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  FUN_1070_32c3(0xb,(undefined1 *)param_2,
                (undefined1 *)CONCAT22((int)((ulong)uVar1 >> 0x10),(undefined1 *)((int)uVar1 + 10)))
  ;
  *param_2 = 0;
  ((undefined2 *)param_2)[3] = 0;
  ((undefined2 *)param_2)[4] = 0;
  return;
}


