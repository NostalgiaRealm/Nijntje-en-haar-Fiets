
/* ==== FUN_1060_47c4 @ 1060:47c4 ==== 
 * signature: int __stdcall16far FUN_1060_47c4(undefined4 param_1)
 * body: 1060:47c4-1060:480d
 */

int __stdcall16far FUN_1060_47c4(undefined4 param_1)

{
  undefined2 local_4;
  
  local_4 = FUN_1050_69d6(*(undefined4 *)((int)param_1 + 0xfc));
  if (local_4 == 0) {
    local_4 = FUN_1050_69d6(*(undefined4 *)((int)DAT_1078_111e + 0x55));
  }
  if (local_4 == 0) {
    local_4 = LOADICON(0x1050,0x7f00,0);
  }
  return local_4;
}


