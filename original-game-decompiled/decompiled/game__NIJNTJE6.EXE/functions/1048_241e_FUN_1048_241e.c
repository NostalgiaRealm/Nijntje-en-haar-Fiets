
/* ==== FUN_1048_241e @ 1048:241e ==== 
 * signature: uint __stdcall16far FUN_1048_241e(undefined4 param_1, undefined1 param_2)
 * body: 1048:241e-1048:2460
 */

uint __stdcall16far FUN_1048_241e(undefined4 param_1,undefined1 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  *(undefined1 *)((int)param_1 + 0xda) = param_2;
  uVar1 = FUN_1058_6737(param_1);
  if ((char)uVar1 != '\0') {
    puVar2 = (undefined4 *)FUN_1060_171f(param_1);
    uVar3 = FUN_1058_2535(puVar2);
    uVar1 = (uint)uVar3;
  }
  return uVar1;
}


