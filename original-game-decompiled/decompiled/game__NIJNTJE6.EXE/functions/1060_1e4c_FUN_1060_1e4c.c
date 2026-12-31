
/* ==== FUN_1060_1e4c @ 1060:1e4c ==== 
 * signature: uint __stdcall16far FUN_1060_1e4c(undefined4 param_1)
 * body: 1060:1e4c-1060:1e6b
 */

uint __stdcall16far FUN_1060_1e4c(undefined4 param_1)

{
  undefined4 uVar1;
  uint in_AX;
  uint uVar2;
  
  uVar1 = *(undefined4 *)((int)param_1 + 4);
  uVar2 = in_AX & 0xff00;
  if (*(char *)((int)uVar1 + 0xe0) == '\0') {
    uVar2 = uVar2 + 1;
  }
  return uVar2;
}


