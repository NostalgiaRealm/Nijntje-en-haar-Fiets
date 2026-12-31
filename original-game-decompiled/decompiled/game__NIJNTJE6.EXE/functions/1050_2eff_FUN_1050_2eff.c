
/* ==== FUN_1050_2eff @ 1050:2eff ==== 
 * signature: undefined __stdcall16near FUN_1050_2eff(undefined2 param_1, int param_2, int * param_3, int * param_4, undefined4 * param_5)
 * body: 1050:2eff-1050:2f77
 */

void FUN_1050_2eff(undefined2 param_1,int param_2,int *param_3,int *param_4,undefined4 *param_5)

{
  int local_6;
  int local_4;
  
  (*(code *)*(undefined2 *)(undefined2 *)*param_5)();
  if ((local_4 == 0) && (local_6 == 0x28)) {
    FUN_1050_2905(param_2,0x28,0,param_3,param_4,param_5);
  }
  else if ((local_4 == 0) && (local_6 == 0xc)) {
    FUN_1050_2ccc(param_2,0xc,0,param_3,param_4,param_5);
  }
  else {
    FUN_1050_24fd();
  }
  return;
}


