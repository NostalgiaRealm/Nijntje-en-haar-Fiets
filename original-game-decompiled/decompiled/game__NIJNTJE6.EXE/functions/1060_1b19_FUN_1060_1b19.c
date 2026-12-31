
/* ==== FUN_1060_1b19 @ 1060:1b19 ==== 
 * signature: int __stdcall16far FUN_1060_1b19(undefined4 param_1)
 * body: 1060:1b19-1060:1b9f
 */

int __stdcall16far FUN_1060_1b19(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  FUN_1058_64ed((undefined4 *)*(undefined4 *)(iVar2 + 4));
  GETWINDOWLONG();
  if (*(char *)(iVar2 + 0x10) == '\x01') {
    iVar1 = FUN_1060_1a9b((int)&stack0xfffe,0x15,0);
    iVar2 = FUN_1058_1947((undefined4 *)*(undefined4 *)(iVar2 + 4));
    local_4 = iVar2 + iVar1;
    if (SCARRY2(iVar2,iVar1)) {
      local_4 = FUN_1070_2888(0x1058);
    }
  }
  else {
    iVar1 = FUN_1060_1a9b((int)&stack0xfffe,0x14,1);
    iVar2 = FUN_1058_18fc((undefined4 *)*(undefined4 *)(iVar2 + 4));
    local_4 = iVar2 + iVar1;
    if (SCARRY2(iVar2,iVar1)) {
      local_4 = FUN_1070_2888(0x1058);
    }
  }
  return local_4;
}


