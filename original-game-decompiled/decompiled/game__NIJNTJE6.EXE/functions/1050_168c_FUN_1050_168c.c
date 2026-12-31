
/* ==== FUN_1050_168c @ 1050:168c ==== 
 * signature: undefined __stdcall16far FUN_1050_168c(undefined4 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1050:168c-1050:16c7
 */

void __stdcall16far FUN_1050_168c(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 unaff_SS;
  byte local_e [2];
  undefined2 local_c;
  undefined2 local_a;
  char local_4;
  
  FUN_1050_15e6(param_1,(undefined2 *)CONCAT22(unaff_SS,local_e));
  local_c = param_2;
  local_a = param_3;
  if (local_4 == '\x01') {
    local_4 = '\0';
  }
  FUN_1050_1618((int)param_1,(int)((ulong)param_1 >> 0x10),(byte *)CONCAT22(unaff_SS,local_e));
  return;
}


