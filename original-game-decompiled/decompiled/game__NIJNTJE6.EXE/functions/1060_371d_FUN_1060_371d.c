
/* ==== FUN_1060_371d @ 1060:371d ==== 
 * signature: undefined __stdcall16far FUN_1060_371d(undefined4 param_1, undefined4 param_2)
 * body: 1060:371d-1060:374a
 */

void __stdcall16far FUN_1060_371d(undefined4 param_1,long param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  *(undefined2 *)((int)param_1 + 0x116) = (undefined2)param_2;
  *(undefined2 *)((int)param_1 + 0x118) = param_2._2_2_;
  if (param_2 != 0) {
    FUN_1040_2e71(param_2,'\0');
  }
  return;
}


