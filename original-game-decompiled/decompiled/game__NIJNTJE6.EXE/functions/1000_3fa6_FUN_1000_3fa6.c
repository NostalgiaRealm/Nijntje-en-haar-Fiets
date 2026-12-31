
/* ==== FUN_1000_3fa6 @ 1000:3fa6 ==== 
 * signature: undefined __stdcall16far FUN_1000_3fa6(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1000:3fa6-1000:3fd6
 */

void __stdcall16far
FUN_1000_3fa6(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 uVar1;
  
  FUN_1070_288e();
  uVar1 = GLOBALHANDLE(0x1070,param_5);
  GLOBALUNLOCK((undefined2 *)&DAT_1078_13b0,uVar1,uVar1);
  uVar1 = GLOBALREALLOC((undefined2 *)&DAT_1078_13b0,param_1,param_2,param_3);
  GLOBALLOCK((undefined2 *)&DAT_1078_13b0,uVar1);
  return;
}


