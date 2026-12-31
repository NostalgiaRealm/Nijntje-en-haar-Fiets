
/* ==== FUN_1060_3581 @ 1060:3581 ==== 
 * signature: undefined2 __stdcall16far FUN_1060_3581(undefined4 param_1)
 * body: 1060:3581-1060:35b5
 */

uint __stdcall16far FUN_1060_3581(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_1060_3566(param_1);
  if ((char)uVar1 != '\0') {
    iVar2 = FUN_1050_69d6(*(undefined4 *)((int)param_1 + 0xfc));
    uVar1 = 0;
    if (iVar2 != 0) {
      return CONCAT11((char)((uint)iVar2 >> 8),1);
    }
  }
  return uVar1 & 0xff00;
}


