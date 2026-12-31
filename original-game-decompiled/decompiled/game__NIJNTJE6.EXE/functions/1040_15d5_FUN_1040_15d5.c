
/* ==== FUN_1040_15d5 @ 1040:15d5 ==== 
 * signature: undefined __stdcall16far FUN_1040_15d5(undefined4 param_1)
 * body: 1040:15d5-1040:15fa
 */

void __stdcall16far FUN_1040_15d5(undefined4 param_1)

{
  undefined2 unaff_SS;
  
  FUN_1070_32c3(8,(undefined1 *)
                  CONCAT22((int)((ulong)param_1 >> 0x10),(undefined1 *)((int)param_1 + 0x20)),
                (undefined1 *)CONCAT22(unaff_SS,&stack0x0008));
  FUN_1040_1528(param_1);
  return;
}


