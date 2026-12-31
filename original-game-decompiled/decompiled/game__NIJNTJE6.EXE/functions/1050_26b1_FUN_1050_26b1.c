
/* ==== FUN_1050_26b1 @ 1050:26b1 ==== 
 * signature: int __stdcall16near FUN_1050_26b1(int param_1)
 * body: 1050:26b1-1050:26df
 */

int FUN_1050_26b1(int param_1)

{
  undefined2 local_4;
  
  if (((param_1 == 1) || (param_1 == 4)) || (param_1 == 8)) {
    local_4 = 1 << ((byte)param_1 & 0x1f);
  }
  else {
    local_4 = 0;
  }
  return local_4;
}


