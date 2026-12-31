
/* ==== FUN_1038_19b4 @ 1038:19b4 ==== 
 * signature: int __stdcall16far FUN_1038_19b4(undefined4 param_1)
 * body: 1038:19b4-1038:1a19
 */

int __stdcall16far FUN_1038_19b4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  local_4 = FUN_1038_1853(*(undefined4 *)(iVar2 + 0x1a));
  if (local_4 == -1) {
    local_4 = FUN_1050_6fa2(param_1,(undefined4 *)0x0,0,(undefined4 *)0x0,0);
    iVar1 = local_4 + 1;
    if (SCARRY2(local_4,1)) {
      iVar1 = FUN_1070_2888(0x1050);
    }
    FUN_1038_1694(*(undefined4 *)(iVar2 + 0x1a),iVar1);
  }
  FUN_1038_17a1(*(undefined4 *)(iVar2 + 0x1a),'\x01',local_4);
  return local_4;
}


