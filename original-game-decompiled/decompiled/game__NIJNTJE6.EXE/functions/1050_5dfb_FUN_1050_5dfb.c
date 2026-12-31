
/* ==== FUN_1050_5dfb @ 1050:5dfb ==== 
 * signature: undefined2 __stdcall16far FUN_1050_5dfb(undefined4 param_1)
 * body: 1050:5dfb-1050:5e37
 */

undefined2 __stdcall16far FUN_1050_5dfb(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_1050_5f0b(param_1);
  FUN_1050_5f2a(param_1);
  FUN_1050_5bfa(param_1);
  uVar1 = *(undefined4 *)((int)param_1 + 0xe);
  return *(undefined2 *)((int)uVar1 + 10);
}


