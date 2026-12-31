
/* ==== FUN_1000_3fd7 @ 1000:3fd7 ==== 
 * signature: undefined __stdcall16far FUN_1000_3fd7(undefined2 param_1, undefined2 param_2)
 * body: 1000:3fd7-1000:3ff8
 */

void __stdcall16far FUN_1000_3fd7(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  FUN_1070_288e();
  uVar1 = GLOBALHANDLE(0x1070,param_2);
  GLOBALUNLOCK((undefined2 *)&DAT_1078_13b0,uVar1,uVar1);
  GLOBALFREE((undefined2 *)&DAT_1078_13b0);
  return;
}


