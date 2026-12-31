
/* ==== FUN_1068_47ad @ 1068:47ad ==== 
 * signature: undefined __stdcall16near FUN_1068_47ad(int param_1)
 * body: 1068:47ad-1068:480c
 */

void FUN_1068_47ad(int param_1)

{
  undefined2 unaff_SS;
  longdouble in_ST0;
  
  FUN_1028_3cf5((undefined4 *)
                CONCAT22(*(undefined2 *)(param_1 + 0xc),(undefined4 *)*(undefined2 *)(param_1 + 10))
                ,(undefined4 *)
                 CONCAT22(*(undefined2 *)(param_1 + 0x10),
                          (undefined4 *)*(undefined2 *)(param_1 + 0xe)));
  if (in_ST0 != (longdouble)0.0) {
    FUN_1068_458b(param_1);
    FUN_1068_4315(*(undefined4 *)(param_1 + 6));
  }
  return;
}


