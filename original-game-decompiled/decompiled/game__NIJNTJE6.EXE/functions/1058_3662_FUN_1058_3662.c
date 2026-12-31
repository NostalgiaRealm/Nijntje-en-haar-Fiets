
/* ==== FUN_1058_3662 @ 1058:3662 ==== 
 * signature: undefined1 __stdcall16near FUN_1058_3662(int param_1)
 * body: 1058:3662-1058:36bc
 */

undefined1 FUN_1058_3662(int param_1)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  int local_6;
  undefined1 local_3;
  
  local_3 = 1;
  iVar1 = FUN_1058_3b05(*(undefined4 *)(param_1 + 6));
  local_6 = iVar1 + -1;
  if (SBORROW2(iVar1,1)) {
    local_6 = FUN_1070_2888(0x1058);
  }
  if (local_6 < 0) {
LAB_1058_36b2:
    local_3 = 0;
  }
  else {
    while (uVar2 = FUN_1058_3a90(*(undefined4 *)(param_1 + 6),local_6),
          *(char *)((int)uVar2 + 0x2d) == '\0') {
      if (local_6 == 0) goto LAB_1058_36b2;
      local_6 = local_6 + -1;
    }
  }
  return local_3;
}


