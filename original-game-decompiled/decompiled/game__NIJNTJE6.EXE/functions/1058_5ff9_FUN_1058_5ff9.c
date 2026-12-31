
/* ==== FUN_1058_5ff9 @ 1058:5ff9 ==== 
 * signature: undefined __stdcall16far FUN_1058_5ff9(undefined4 * param_1)
 * body: 1058:5ff9-1058:60b8
 */

void __stdcall16far FUN_1058_5ff9(undefined4 *param_1)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined2 *puVar4;
  undefined2 local_14 [4];
  undefined1 local_c [9];
  char local_3;
  
  uVar1 = FUN_1058_6737(param_1);
  if ((char)uVar1 != '\0') {
    uVar2 = FUN_1058_64ed(param_1);
    iVar3 = ISWINDOWVISIBLE(0x1058,uVar2);
    if (iVar3 != 0) {
      local_3 = '\x01';
      goto LAB_1058_6025;
    }
  }
  local_3 = '\0';
LAB_1058_6025:
  if (local_3 != '\0') {
    FUN_1058_64ed(param_1);
    SETWINDOWPOS(0x1058,0x97,0,0,0,0,0);
  }
  puVar4 = (undefined2 *)CONCAT22(unaff_SS,local_14);
  FUN_1058_1831(param_1,puVar4);
  FUN_1070_32c3(8,(undefined1 *)CONCAT22(unaff_SS,local_c),(undefined1 *)puVar4);
  FUN_1070_3aaf();
  puVar4 = (undefined2 *)((int)*param_1 + 0x4c);
  (*(code *)*puVar4)();
  if (local_3 != '\0') {
    FUN_1058_64ed(param_1);
    SETWINDOWPOS(0x1058,0x57,0,0,0,0,0);
  }
  return;
}


