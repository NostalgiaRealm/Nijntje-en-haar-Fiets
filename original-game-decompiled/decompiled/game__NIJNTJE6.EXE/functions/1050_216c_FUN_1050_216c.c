
/* ==== FUN_1050_216c @ 1050:216c ==== 
 * signature: undefined2 __stdcall16far FUN_1050_216c(undefined4 * param_1)
 * body: 1050:216c-1050:2198
 */

undefined2 __stdcall16far FUN_1050_216c(undefined4 *param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  (*(code *)*puVar1)();
  FUN_1050_225c(param_1,0xf);
  return *(undefined2 *)((undefined4 *)param_1 + 1);
}


