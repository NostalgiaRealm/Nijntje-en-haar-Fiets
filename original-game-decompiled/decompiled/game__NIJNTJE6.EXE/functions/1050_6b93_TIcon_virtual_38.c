
/* ==== TIcon_virtual_38 @ 1050:6b93 ==== 
 * signature: undefined __stdcall16far TIcon_virtual_38(undefined4 param_1, undefined4 * param_2)
 * body: 1050:6b93-1050:6c40;1050:6c55-1050:6c68
 */

void __stdcall16far TIcon_virtual_38(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined2 uVar8;
  byte local_a;
  
  puVar5 = (undefined4 *)FUN_1070_3995(0x4f3,0x1068,'\x01');
  uVar8 = DAT_1078_0c28;
  DAT_1078_0c28 = &stack0xffec;
  uVar6 = FUN_1068_22e7(param_2);
  uVar3 = (uint)uVar6;
  iVar7 = (int)((ulong)uVar6 >> 0x10);
  uVar6 = FUN_1068_2328(param_2);
  iVar4 = (int)((ulong)uVar6 >> 0x10);
  uVar1 = (uint)((uint)uVar6 < uVar3);
  iVar2 = iVar4 - iVar7;
  uVar6 = CONCAT22(iVar2 - uVar1,(uint)uVar6 - uVar3);
  if (SBORROW2(iVar4,iVar7) != SBORROW2(iVar2,uVar1)) {
    uVar6 = FUN_1070_2888(0x1068);
  }
  FUN_1068_2944(puVar5,(int)uVar6,(int)((ulong)uVar6 >> 0x10));
  uVar6 = FUN_1068_2328(puVar5);
  FUN_1068_237a(param_2,(int)uVar6,(int)((ulong)uVar6 >> 0x10));
  FUN_1068_237a(puVar5,6,0);
  if (1 < local_a) {
    FUN_1050_2508();
  }
  FUN_1050_6c73(param_1,(undefined4 *)puVar5,(int)((ulong)puVar5 >> 0x10),0);
  DAT_1078_0c28 = (undefined1 *)uVar8;
  FUN_1050_41d7(param_1);
  return;
}


