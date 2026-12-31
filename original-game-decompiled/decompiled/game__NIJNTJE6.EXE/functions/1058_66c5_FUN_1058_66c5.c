
/* ==== FUN_1058_66c5 @ 1058:66c5 ==== 
 * signature: undefined __stdcall16far FUN_1058_66c5(undefined4 param_1, char param_2)
 * body: 1058:66c5-1058:6736
 */

void __stdcall16far FUN_1058_66c5(undefined4 param_1,char param_2)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint local_4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((int)param_1 + 0xa4) != param_2) {
    *(char *)((int)param_1 + 0xa4) = param_2;
    uVar1 = FUN_1058_6737(param_1);
    if ((char)uVar1 != '\0') {
      uVar3 = GETWINDOWLONG(0x1058,0xfff0);
      local_4 = (uint)((ulong)uVar3 >> 0x10) & 0xfffe;
      if (param_2 != '\0') {
        local_4 = local_4 | 1;
      }
      SETWINDOWLONG((undefined2 *)&DAT_1078_13b0,(int)uVar3,local_4,0xfff0);
    }
  }
  return;
}


