
/* ==== FUN_1050_16c8 @ 1050:16c8 ==== 
 * signature: undefined2 __stdcall16far FUN_1050_16c8(undefined4 param_1)
 * body: 1050:16c8-1050:1775
 */

undefined2 __stdcall16far FUN_1050_16c8(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  int unaff_CS;
  undefined2 local_c;
  undefined4 local_a;
  int local_6;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0xc);
  uVar5 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar4 = (int)uVar1;
  if (*(int *)(iVar4 + 6) == 0) {
    if (*(int *)(iVar4 + 0x10) == 0 && *(int *)(iVar4 + 0x12) == 0) {
      local_6 = 0;
      iVar2 = local_6;
      if (*(char *)(iVar4 + 0x14) == '\0') {
        local_c = 0;
      }
      else if (*(char *)(iVar4 + 0x14) == '\x01') {
        local_c = 1;
      }
      else {
        local_c = 2;
        iVar2 = *(char *)(iVar4 + 0x14) + -2;
        if (SBORROW2((int)*(char *)(iVar4 + 0x14),2)) {
          iVar2 = FUN_1070_2888(unaff_CS);
        }
      }
    }
    else {
      local_c = 3;
      iVar2 = FUN_1050_5dfb(*(undefined4 *)(iVar4 + 0x10));
    }
    local_6 = iVar2;
    local_a = FUN_1050_0cb6(*(int *)(iVar4 + 0xc),*(uint *)(iVar4 + 0xe));
    uVar3 = CREATEBRUSHINDIRECT(0x1050,&local_c);
    *(undefined2 *)(iVar4 + 6) = uVar3;
  }
  return *(undefined2 *)(iVar4 + 6);
}


