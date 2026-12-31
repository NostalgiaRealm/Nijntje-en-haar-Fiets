
/* ==== FUN_1050_6abf @ 1050:6abf ==== 
 * signature: undefined __stdcall16far FUN_1050_6abf(undefined4 param_1)
 * body: 1050:6abf-1050:6b5f;1050:6b74-1050:6b88
 */

void __stdcall16far FUN_1050_6abf(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined1 local_c [6];
  undefined4 local_6;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0xe);
  uVar6 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar5 = (int)uVar1;
  if (*(int *)(iVar5 + 6) == 0 && *(int *)(iVar5 + 8) == 0) {
    if (*(int *)(iVar5 + 10) == 0) {
      FUN_1050_2508();
    }
    local_6 = (undefined4 *)FUN_1070_3995(0x4f3,0x1068,'\x01');
    DAT_1078_0c28 = &stack0xffe8;
    iVar3 = FUN_1050_69d6(param_1);
    if (iVar3 == DAT_1078_1012) {
      FUN_1070_393d(0,6,(undefined1 *)CONCAT22(unaff_SS,local_c));
      uVar4 = 0;
      FUN_1068_23cf(local_6,6,0);
      DAT_1078_0c28 = (undefined1 *)uVar4;
      puVar2 = local_6;
    }
    else {
      uVar4 = FUN_1050_69d6(param_1);
      FUN_1050_3b45();
      DAT_1078_0c28 = (undefined1 *)uVar4;
      puVar2 = local_6;
    }
    local_6._2_2_ = (undefined2)((ulong)puVar2 >> 0x10);
    local_6._0_2_ = (undefined4 *)puVar2;
    *(undefined2 *)(iVar5 + 6) = (undefined4 *)local_6;
    *(undefined2 *)(iVar5 + 8) = local_6._2_2_;
  }
  return;
}


