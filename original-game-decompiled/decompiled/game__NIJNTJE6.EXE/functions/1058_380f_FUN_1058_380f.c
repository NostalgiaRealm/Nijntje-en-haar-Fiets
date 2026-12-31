
/* ==== FUN_1058_380f @ 1058:380f ==== 
 * signature: uint __stdcall16far FUN_1058_380f(uint param_1, uint param_2, undefined4 param_3)
 * body: 1058:380f-1058:3852
 */

uint __stdcall16far FUN_1058_380f(uint param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  
  while (((uint)param_3 != 0 || param_3._2_2_ != 0 &&
         ((param_3._2_2_ != param_2 || ((uint)param_3 != param_1))))) {
    param_3 = CONCAT22(*(undefined2 *)((uint)param_3 + 0x1c),*(undefined2 *)((uint)param_3 + 0x1a));
  }
  uVar1 = ((uint)param_3 | param_3._2_2_) & 0xff00;
  if (((uint)param_3 | param_3._2_2_) != 0) {
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}


