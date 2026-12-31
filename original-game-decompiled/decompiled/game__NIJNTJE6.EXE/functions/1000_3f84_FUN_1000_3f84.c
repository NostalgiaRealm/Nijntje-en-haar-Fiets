
/* ==== FUN_1000_3f84 @ 1000:3f84 ==== 
 * signature: undefined __stdcall16far FUN_1000_3f84(undefined2 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:3f84-1000:3fa5
 */

void __stdcall16far FUN_1000_3f84(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  
  FUN_1070_288e();
  uVar1 = GLOBALALLOC(0x1070,param_1,param_2);
  GLOBALLOCK((undefined2 *)&DAT_1078_13b0,uVar1,param_3);
  return;
}


