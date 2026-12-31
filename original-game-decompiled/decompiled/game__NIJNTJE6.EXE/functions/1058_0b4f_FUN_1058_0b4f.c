
/* ==== FUN_1058_0b4f @ 1058:0b4f ==== 
 * signature: undefined4 __stdcall16far FUN_1058_0b4f(int param_1)
 * body: 1058:0b4f-1058:0b8e
 */

undefined4 __stdcall16far FUN_1058_0b4f(int param_1)

{
  undefined2 unaff_CS;
  undefined2 local_6;
  undefined2 local_4;
  
  local_6 = 0;
  local_4 = 0;
  if (param_1 != 0) {
    local_6 = GETPROP(unaff_CS,DAT_1078_1102,0);
    local_4 = GETPROP((undefined2 *)&DAT_1078_13b0,DAT_1078_1104,0);
  }
  return CONCAT22(local_4,local_6);
}


