
/* ==== FUN_1050_20f0 @ 1050:20f0 ==== 
 * signature: undefined4 __stdcall16far FUN_1050_20f0(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1050:20f0-1050:2121
 */

undefined4 __stdcall16far FUN_1050_20f0(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined4 uVar1;
  
  FUN_1050_225c(param_1,1);
  uVar1 = GETPIXEL(0x1050,param_2,param_3);
  return uVar1;
}


