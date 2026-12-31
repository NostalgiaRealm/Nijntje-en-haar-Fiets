
/* ==== FUN_1070_14d9 @ 1070:14d9 ==== 
 * signature: undefined4 __cdecl16near FUN_1070_14d9(void)
 * body: 1070:14d9-1070:1568
 */

undefined4 __cdecl16near FUN_1070_14d9(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_8;
  undefined2 uStack_4;
  
  local_8 = 0;
  while ((local_8 < 8 && (*(int *)(local_8 * 4 + 0xba6) != DAT_1078_0c48))) {
    local_8 = local_8 + 1;
  }
  if (local_8 < 8) {
    uVar2 = FUN_1070_13e0(0x107000a0,'\x01',*(undefined2 *)(local_8 * 4 + 0xba8));
    uStack_4 = (undefined2)((ulong)uVar2 >> 0x10);
    iVar1 = (int)uVar2;
  }
  else {
    uVar2 = FUN_1070_1427(0x107000a0,'\x01');
    uStack_4 = (undefined2)((ulong)uVar2 >> 0x10);
    iVar1 = (int)uVar2;
  }
  *(int *)(iVar1 + 0xc) = DAT_1078_0c48;
  DAT_1078_0c48 = 0;
  return CONCAT22(uStack_4,iVar1);
}


