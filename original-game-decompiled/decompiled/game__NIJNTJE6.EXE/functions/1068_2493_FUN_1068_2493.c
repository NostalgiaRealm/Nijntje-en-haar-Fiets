
/* ==== FUN_1068_2493 @ 1068:2493 ==== 
 * signature: undefined4 __stdcall16far FUN_1068_2493(undefined4 param_1, char param_2, undefined2 param_3)
 * body: 1068:2493-1068:24c4
 */

undefined4 __stdcall16far FUN_1068_2493(undefined4 param_1,char param_2,undefined2 param_3)

{
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1070_3a27();
  }
  *(undefined2 *)((int)param_1 + 4) = param_3;
  if (param_2 != '\0') {
    DAT_1078_0c28 = uStack_a;
  }
  return param_1;
}


