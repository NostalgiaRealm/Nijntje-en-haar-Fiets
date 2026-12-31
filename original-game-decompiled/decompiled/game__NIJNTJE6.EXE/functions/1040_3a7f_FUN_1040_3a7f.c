
/* ==== FUN_1040_3a7f @ 1040:3a7f ==== 
 * signature: undefined __stdcall16far FUN_1040_3a7f(undefined4 param_1)
 * body: 1040:3a7f-1040:3aa1
 */

void __stdcall16far FUN_1040_3a7f(undefined4 param_1)

{
  undefined2 unaff_CS;
  
  if (*(int *)((int)param_1 + 0x1e) != 0) {
    SENDMESSAGE(unaff_CS,0,0,0,0xf15);
  }
  return;
}


