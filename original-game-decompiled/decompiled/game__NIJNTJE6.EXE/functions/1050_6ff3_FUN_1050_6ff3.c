
/* ==== FUN_1050_6ff3 @ 1050:6ff3 ==== 
 * signature: undefined __stdcall16far FUN_1050_6ff3(undefined4 param_1, undefined4 * param_2, int param_3, undefined4 * param_4, int param_5, int param_6)
 * body: 1050:6ff3-1050:70fc
 */

void __stdcall16far
FUN_1050_6ff3(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 *param_4,int param_5,
             int param_6)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined2 local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  FUN_1050_6f5a(param_1,(undefined4 *)
                        CONCAT13((char)((uint)param_5 >> 8),CONCAT12((char)param_5,param_4)));
  FUN_1050_6f5a(param_1,(undefined4 *)
                        CONCAT13((char)((uint)param_3 >> 8),CONCAT12((char)param_3,param_2)));
  uVar5 = FUN_1068_0de7((undefined4 *)*(undefined4 *)(iVar3 + 0x16),param_6);
  uVar9 = (undefined1)uVar5;
  uVar11 = (undefined1)((ulong)uVar5 >> 8);
  if (param_5 != 0) {
    iVar7 = 0;
    uVar8 = uVar9;
    uVar10 = uVar11;
    puVar6 = (undefined4 *)FUN_1050_5d6c(*(undefined4 *)(iVar3 + 0xe));
    FUN_1050_1c14(puVar6,(undefined4 *)CONCAT22(param_5,param_4),iVar7,CONCAT11(uVar10,uVar8));
  }
  local_4 = CONCAT11((char)((ulong)uVar5 >> 0x18),param_3 != 0);
  if (param_3 != 0) {
    FUN_1050_6668(*(undefined4 *)(iVar3 + 0x12),'\x01');
    puVar6 = (undefined4 *)*(undefined4 *)(iVar3 + 0xe);
    puVar1 = (undefined2 *)((int)*puVar6 + 0x18);
    uVar2 = (*(code *)*puVar1)(0x1050,(undefined4 *)puVar6,(char)((ulong)puVar6 >> 0x10));
    puVar6 = (undefined4 *)*(undefined4 *)(iVar3 + 0x12);
    puVar1 = (undefined2 *)((int)*puVar6 + 0x24);
    (*(code *)*puVar1)(0x1050,(undefined4 *)puVar6,(int)((ulong)puVar6 >> 0x10),uVar2);
    puVar6 = (undefined4 *)*(undefined4 *)(iVar3 + 0xe);
    puVar1 = (undefined2 *)((int)*puVar6 + 0x1c);
    uVar2 = (*(code *)*puVar1)(0x1050,(undefined4 *)puVar6,(int)((ulong)puVar6 >> 0x10));
    puVar6 = (undefined4 *)*(undefined4 *)(iVar3 + 0x12);
    puVar1 = (undefined2 *)((int)*puVar6 + 0x28);
    (*(code *)*puVar1)(0x1050,(undefined4 *)puVar6,(int)((ulong)puVar6 >> 0x10),uVar2);
    iVar7 = 0;
    puVar6 = (undefined4 *)FUN_1050_5d6c(*(undefined4 *)(iVar3 + 0x12));
    FUN_1050_1c14(puVar6,(undefined4 *)CONCAT22(param_3,param_2),iVar7,CONCAT11(uVar11,uVar9));
  }
  FUN_1068_0fad((undefined4 *)*(undefined4 *)(iVar3 + 0x16),(int)uVar5,local_4,param_6);
  return;
}


