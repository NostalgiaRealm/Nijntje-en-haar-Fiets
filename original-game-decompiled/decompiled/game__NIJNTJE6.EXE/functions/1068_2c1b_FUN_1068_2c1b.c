
/* ==== FUN_1068_2c1b @ 1068:2c1b ==== 
 * signature: undefined __stdcall16far FUN_1068_2c1b(undefined4 param_1, char param_2)
 * body: 1068:2c1b-1068:2c41
 */

void __stdcall16far FUN_1068_2c1b(undefined4 param_1,char param_2)

{
  int *piVar1;
  char cVar2;
  
  cVar2 = FUN_1068_3e8b(param_1);
  if (cVar2 != param_2) {
    piVar1 = (int *)((int)param_1 + 0xe);
    *piVar1 = *piVar1 + -1;
    FUN_1068_3fb5(param_1);
    FUN_1068_2b80();
  }
  return;
}


