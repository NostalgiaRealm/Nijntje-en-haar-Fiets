
/* ==== TBrush_Destroy @ 1050:1572 ==== 
 * signature: undefined __stdcall16far TBrush_Destroy(undefined4 param_1, char param_2)
 * body: 1050:1572-1050:1599
 */

void __stdcall16far TBrush_Destroy(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1050_0b2b(DAT_1078_101c,
                (undefined2 *)
                CONCAT22(*(undefined2 *)((int)param_1 + 0xe),
                         (undefined2 *)*(undefined2 *)((int)param_1 + 0xc)));
  if (param_2 != '\0') {
    FUN_1070_3a54();
  }
  return;
}


