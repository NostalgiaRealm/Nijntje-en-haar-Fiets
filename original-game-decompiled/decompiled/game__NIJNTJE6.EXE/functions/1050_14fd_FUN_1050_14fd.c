
/* ==== FUN_1050_14fd @ 1050:14fd ==== 
 * signature: undefined __stdcall16far FUN_1050_14fd(undefined4 param_1, int param_2)
 * body: 1050:14fd-1050:152e
 */

void __stdcall16far FUN_1050_14fd(undefined4 param_1,int param_2)

{
  undefined2 unaff_SS;
  byte local_c [6];
  int local_6;
  
  if (-1 < param_2) {
    FUN_1050_137a(param_1,(undefined2 *)CONCAT22(unaff_SS,local_c));
    local_6 = param_2;
    FUN_1050_13a2((int)param_1,(int)((ulong)param_1 >> 0x10),(byte *)CONCAT22(unaff_SS,local_c));
  }
  return;
}


