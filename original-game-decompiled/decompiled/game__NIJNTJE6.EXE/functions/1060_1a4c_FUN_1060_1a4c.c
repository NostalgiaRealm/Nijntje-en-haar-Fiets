
/* ==== FUN_1060_1a4c @ 1060:1a4c ==== 
 * signature: bool __stdcall16near FUN_1060_1a4c(int param_1, int param_2)
 * body: 1060:1a4c-1060:1a9a
 */

bool FUN_1060_1a4c(int param_1,int param_2)

{
  uint extraout_DX;
  undefined2 unaff_SS;
  uint local_6;
  
  local_6 = 0x10;
  if (param_2 == 1) {
    local_6 = 0x20;
  }
  FUN_1058_64ed((undefined4 *)*(undefined4 *)((int)*(undefined4 *)(param_1 + 6) + 4));
  GETWINDOWLONG(0x1058,0xfff0);
  return (extraout_DX & local_6) != 0;
}


