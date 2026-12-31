
/* ==== TStrings_virtual_2c @ 1068:1323 ==== 
 * signature: undefined __stdcall16near TStrings_virtual_2c(undefined2 param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 1068:1323-1068:13ac
 */

void TStrings_virtual_2c(undefined2 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined2 *puStack_10e;
  undefined1 local_106 [256];
  uint local_6;
  uint local_4;
  
  uVar4 = 0x1068;
  puStack_10e = (undefined2 *)0x1331;
  FUN_1068_143f(param_2);
  puStack_10e = DAT_1078_0c28;
  puVar1 = (undefined2 *)((int)*param_3 + 0x10);
  DAT_1078_0c28 = &puStack_10e;
  puVar6 = param_3;
  iVar3 = (*(code *)*puVar1)(0x1068);
  local_6 = iVar3 - 1;
  if (SBORROW2(iVar3,1)) {
    uVar4 = 0x1070;
    local_6 = FUN_1070_2888(0x1068);
  }
  puVar2 = (undefined4 *)puVar6;
  if (local_6 < 0x8000) {
    local_4 = 0;
    while( true ) {
      puVar1 = (undefined2 *)((int)*param_3 + 0xc);
      (*(code *)*puVar1)(uVar4,param_3,local_4,local_106);
      puVar1 = (undefined2 *)((int)*param_3 + 0x14);
      uVar5 = (*(code *)*puVar1)(uVar4,param_3,local_4);
      puVar1 = (undefined2 *)((int)*param_2 + 0x28);
      (*(code *)*puVar1)(uVar4,param_2,uVar5);
      puVar2 = (undefined4 *)puVar6;
      if (local_4 == local_6) break;
      local_4 = local_4 + 1;
    }
  }
  DAT_1078_0c28 = (undefined2 **)puVar2;
  puStack_10e = (undefined2 *)&DAT_1078_13b8;
  FUN_1068_14af(param_2);
  return;
}


