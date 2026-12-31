
/* ==== FUN_1050_6fa2 @ 1050:6fa2 ==== 
 * signature: int __stdcall16far FUN_1050_6fa2(undefined4 param_1, undefined4 * param_2, int param_3, undefined4 * param_4, int param_5)
 * body: 1050:6fa2-1050:6ff2
 */

int __stdcall16far
FUN_1050_6fa2(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  
  FUN_1050_6f5a(param_1,(undefined4 *)CONCAT22(param_5,param_4));
  FUN_1050_6f5a(param_1,(undefined4 *)CONCAT22(param_3,param_2));
  iVar1 = FUN_1050_6e93(param_1);
  FUN_1050_6ff3(param_1,param_2,param_3,param_4,param_5,iVar1);
  return iVar1;
}


