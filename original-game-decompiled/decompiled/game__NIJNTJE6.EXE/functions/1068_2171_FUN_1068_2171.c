
/* ==== FUN_1068_2171 @ 1068:2171 ==== 
 * signature: undefined __stdcall16far FUN_1068_2171(undefined4 param_1, int param_2, int param_3)
 * body: 1068:2171-1068:2269
 */

void __stdcall16far FUN_1068_2171(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  int unaff_CS;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_6;
  int local_4;
  
  local_4 = param_3;
  local_6 = param_2;
  uVar1 = param_3 + param_2;
  if (SCARRY2(param_3,param_2)) {
    uVar1 = FUN_1070_2888(unaff_CS);
  }
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  uVar6 = FUN_1068_0de7((undefined4 *)*(undefined4 *)(iVar4 + 6),uVar1 >> 1);
  uVar3 = (undefined2)((ulong)uVar6 >> 0x10);
  do {
    while( true ) {
      uVar7 = FUN_1068_0de7((undefined4 *)*(undefined4 *)(iVar4 + 6),local_4);
      iVar2 = FUN_1070_0678((byte *)CONCAT22(uVar3,(byte *)((int)uVar6 + 4)),
                            (byte *)CONCAT22((int)((ulong)uVar7 >> 0x10),(byte *)((int)uVar7 + 4)));
      if (-1 < iVar2) break;
      local_4 = local_4 + 1;
    }
    while( true ) {
      uVar7 = FUN_1068_0de7((undefined4 *)*(undefined4 *)(iVar4 + 6),local_6);
      iVar2 = FUN_1070_0678((byte *)CONCAT22(uVar3,(byte *)((int)uVar6 + 4)),
                            (byte *)CONCAT22((int)((ulong)uVar7 >> 0x10),(byte *)((int)uVar7 + 4)));
      if (iVar2 < 1) break;
      local_6 = local_6 + -1;
    }
    if (local_4 <= local_6) {
      FUN_1068_0d1f((undefined4 *)*(undefined4 *)(iVar4 + 6),local_6,local_4);
      local_4 = local_4 + 1;
      local_6 = local_6 + -1;
    }
  } while (local_4 <= local_6);
  if (param_3 < local_6) {
    FUN_1068_2171(param_1,local_6,param_3);
  }
  if (local_4 < param_2) {
    FUN_1068_2171(param_1,param_2,local_4);
  }
  return;
}


