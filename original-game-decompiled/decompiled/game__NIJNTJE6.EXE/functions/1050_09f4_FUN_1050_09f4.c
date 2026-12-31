
/* ==== FUN_1050_09f4 @ 1050:09f4 ==== 
 * signature: undefined4 __stdcall16far FUN_1050_09f4(undefined4 param_1, char param_2, undefined2 param_3)
 * body: 1050:09f4-1050:0a25
 */

undefined4 __stdcall16far FUN_1050_09f4(undefined4 param_1,char param_2,undefined2 param_3)

{
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1070_3a27();
  }
  *(undefined2 *)((int)param_1 + 8) = param_3;
  if (param_2 != '\0') {
    DAT_1078_0c28 = uStack_a;
  }
  return param_1;
}


