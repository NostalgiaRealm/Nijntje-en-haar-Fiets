
/* ==== FUN_1060_1605 @ 1060:1605 ==== 
 * signature: byte __stdcall16far FUN_1060_1605(uint param_1)
 * body: 1060:1605-1060:1668
 */

byte __stdcall16far FUN_1060_1605(uint param_1)

{
  int iVar1;
  byte local_3;
  
  local_3 = (param_1 & 4) != 0;
  if ((param_1 & 8) != 0) {
    local_3 = local_3 | 4;
  }
  if ((param_1 & 1) != 0) {
    local_3 = local_3 | 8;
  }
  if ((param_1 & 2) != 0) {
    local_3 = local_3 | 0x10;
  }
  if ((param_1 & 0x10) != 0) {
    local_3 = local_3 | 0x20;
  }
  iVar1 = GETKEYSTATE();
  if (iVar1 < 0) {
    local_3 = local_3 | 2;
  }
  return local_3;
}


