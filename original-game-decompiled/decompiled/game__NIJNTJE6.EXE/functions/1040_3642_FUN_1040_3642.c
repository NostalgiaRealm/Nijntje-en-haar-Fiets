
/* ==== FUN_1040_3642 @ 1040:3642 ==== 
 * signature: undefined2 __stdcall16near FUN_1040_3642(undefined2 param_1, undefined4 param_2)
 * body: 1040:3642-1040:3682
 */

uint FUN_1040_3642(undefined2 param_1,undefined4 param_2)

{
  uint in_AX;
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  iVar2 = (int)param_2;
  if (*(char *)(iVar2 + 0x20) == '\0') {
LAB_1040_3673:
    uVar1 = in_AX & 0xff00;
  }
  else {
    in_AX = 0;
    if (*(int *)(iVar2 + 0x45) != 0 || *(int *)(iVar2 + 0x47) != 0) {
      in_AX = FUN_1040_3642(param_1,CONCAT22(*(undefined2 *)(iVar2 + 0x47),
                                             *(undefined2 *)(iVar2 + 0x45)));
      if ((char)in_AX == '\0') goto LAB_1040_3673;
    }
    uVar1 = CONCAT11((char)(in_AX >> 8),1);
  }
  return uVar1;
}


