
/* ==== FUN_1040_344c @ 1040:344c ==== 
 * signature: undefined1 __stdcall16near FUN_1040_344c(int param_1, undefined4 param_2)
 * body: 1040:344c-1040:34af;1040:34b2-1040:3506
 */

undefined1 FUN_1040_344c(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  uint local_6;
  undefined1 local_3;
  
  local_3 = 0;
  if ((((*(char *)(param_1 + 10) == '\0') &&
       (*(int *)(param_1 + 0xc) == *(int *)((int)param_2 + 0x43))) ||
      ((*(char *)(param_1 + 10) == '\x01' &&
       (*(int *)(param_1 + 0xc) == *(int *)((int)param_2 + 0x21))))) ||
     ((*(char *)(param_1 + 10) == '\x02' &&
      (*(int *)(param_1 + 0xc) == *(int *)((int)param_2 + 0x2f))))) {
    *(int *)(param_1 + -8) = (int)param_2;
    *(undefined2 *)(param_1 + -6) = param_2._2_2_;
    local_3 = 1;
  }
  else {
    iVar2 = FUN_1040_2efc(param_2);
    uVar3 = iVar2 - 1;
    if (SBORROW2(iVar2,1)) {
      uVar3 = FUN_1070_2888(0x1040);
    }
    if (uVar3 < 0x8000) {
      local_6 = 0;
      while( true ) {
        uVar4 = FUN_1040_2f29(param_2,local_6);
        cVar1 = FUN_1040_344c(param_1,uVar4);
        if (cVar1 != '\0') break;
        if (local_6 == uVar3) {
          return 0;
        }
        local_6 = local_6 + 1;
      }
      local_3 = 1;
    }
  }
  return local_3;
}


