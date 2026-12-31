
/* ==== FUN_1060_1669 @ 1060:1669 ==== 
 * signature: undefined2 __stdcall16far FUN_1060_1669(undefined2 param_1, uint param_2)
 * body: 1060:1669-1060:16aa
 */

undefined2 __stdcall16far FUN_1060_1669(undefined2 param_1,uint param_2)

{
  int iVar1;
  byte local_3;
  
  iVar1 = GETKEYSTATE();
  local_3 = iVar1 < 0;
  iVar1 = GETKEYSTATE((undefined2 *)&DAT_1078_13b0,0x11);
  if (iVar1 < 0) {
    local_3 = local_3 | 4;
  }
  if ((param_2 & 0x2000) != 0) {
    local_3 = local_3 | 2;
  }
  return CONCAT11((char)((param_2 & 0x2000) >> 8),local_3);
}


