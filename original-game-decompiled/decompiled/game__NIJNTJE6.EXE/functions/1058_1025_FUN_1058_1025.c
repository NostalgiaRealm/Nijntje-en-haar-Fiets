
/* ==== FUN_1058_1025 @ 1058:1025 ==== 
 * signature: undefined __stdcall16near FUN_1058_1025(char param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1058:1025-1058:1077
 */

void FUN_1058_1025(char param_1,undefined4 *param_2,undefined2 param_3)

{
  DAT_1078_1106 = param_2;
  DAT_1078_1108 = param_3;
  DAT_1078_110a = 0;
  DAT_1078_110c = 0;
  GETCURSORPOS();
  DAT_1078_1116 = GETCURSOR((undefined2 *)&DAT_1078_13b0);
  DAT_1078_1118 = param_1;
  FUN_1058_2060((undefined4 *)CONCAT22(DAT_1078_1108,DAT_1078_1106),'\x01');
  if (DAT_1078_1118 != '\0') {
    FUN_1058_0f4f(DAT_1078_110e,DAT_1078_1110);
  }
  return;
}


