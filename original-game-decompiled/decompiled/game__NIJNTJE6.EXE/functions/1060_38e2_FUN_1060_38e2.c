
/* ==== FUN_1060_38e2 @ 1060:38e2 ==== 
 * signature: int __stdcall16far FUN_1060_38e2(undefined4 param_1)
 * body: 1060:38e2-1060:3908
 */

int __stdcall16far FUN_1060_38e2(undefined4 param_1)

{
  undefined2 local_4;
  
  local_4 = *(int *)((int)param_1 + 0x114);
  if (local_4 == 0) {
    local_4 = *(int *)((int)DAT_1078_1122 + 0x1e);
  }
  return local_4;
}


