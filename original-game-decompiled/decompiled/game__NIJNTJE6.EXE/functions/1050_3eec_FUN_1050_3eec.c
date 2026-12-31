
/* ==== FUN_1050_3eec @ 1050:3eec ==== 
 * signature: undefined __cdecl16far FUN_1050_3eec(undefined2 param_1, undefined2 param_2, char param_3, undefined2 param_4, undefined4 * param_5)
 * body: 1050:3eec-1050:3f72;1050:3f85-1050:402b
 */

void __cdecl16far
FUN_1050_3eec(undefined2 param_1,undefined2 param_2,char param_3,undefined2 param_4,
             undefined4 *param_5)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 unaff_SS;
  long lVar6;
  undefined4 uVar7;
  undefined1 *puStack_42;
  undefined1 *puStack_40;
  undefined2 uStack_3e;
  undefined2 *puStack_3c;
  undefined2 *puStack_3a;
  undefined2 *puVar8;
  undefined2 local_2c [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined2 local_1c;
  int local_1a;
  uint local_18 [3];
  undefined1 local_12 [14];
  uint local_4;
  
  FUN_1070_393d(0,0x16,(undefined1 *)CONCAT22(unaff_SS,local_18));
  local_18[0] = 0xcdd7;
  local_18[1] = 0x9ac6;
  puVar8 = (undefined2 *)CONCAT22(unaff_SS,local_2c);
  puStack_3a = (undefined2 *)0x1070;
  puStack_3c = (undefined2 *)0x3f1c;
  FUN_1068_0657(param_1,param_2,0,0,puVar8);
  puStack_3a = (undefined2 *)0x3f28;
  FUN_1070_32c3(8,(undefined1 *)CONCAT22(unaff_SS,local_12),(undefined1 *)puVar8);
  local_4 = FUN_1050_35f4((uint *)CONCAT22(unaff_SS,local_18));
  local_1a = COPYMETAFILE();
  if (local_1a == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1050_251e();
  }
  DAT_1078_0c28 = (undefined1 **)&stack0xffca;
  puStack_3a = (undefined2 *)&DAT_1078_13b0;
  puStack_3c = (undefined2 *)0x3f67;
  puStack_3a = (undefined2 *)GETMETAFILEBITS();
  DAT_1078_0c28 = (undefined1 **)&stack0xffc8;
  puStack_3c = (undefined2 *)&DAT_1078_13b0;
  uStack_3e = 0x3f9b;
  local_1c = puStack_3a;
  local_20 = GLOBALLOCK();
  puStack_3c = (undefined2 *)&DAT_1078_13b0;
  uStack_3e = 0x3ee0;
  puStack_42 = (undefined1 *)DAT_1078_0c28;
  puVar4 = (undefined2 *)&DAT_1078_13b0;
  DAT_1078_0c28 = &puStack_42;
  puStack_40 = &stack0xfffe;
  lVar6 = GLOBALSIZE((undefined2 *)&DAT_1078_13b0,local_1c);
  local_24 = lVar6 + 0x16;
  if (SCARRY2((int)((ulong)lVar6 >> 0x10),(uint)(0xffe9 < (uint)lVar6))) {
    puVar4 = (undefined2 *)0x1070;
    local_24 = FUN_1070_2888(0x13b0);
  }
  if (param_3 != '\0') {
    puVar8 = (undefined2 *)((int)*param_5 + 4);
    (*(code *)*puVar8)(puVar4,param_5,4,0,&local_24);
  }
  puVar8 = (undefined2 *)((int)*param_5 + 4);
  (*(code *)*puVar8)(puVar4,param_5,0x16,0,local_18);
  uVar3 = (undefined2)((ulong)local_20 >> 0x10);
  uVar2 = (undefined2)local_20;
  uVar7 = CONCAT22(local_24._2_2_ - (uint)((uint)local_24 < 0x16),(uint)local_24 - 0x16);
  puVar5 = puVar4;
  if (SBORROW2(local_24._2_2_,(uint)((uint)local_24 < 0x16))) {
    puVar5 = (undefined2 *)0x1070;
    uVar7 = FUN_1070_2888((int)puVar4);
  }
  puVar8 = (undefined2 *)((int)*param_5 + 4);
  puVar1 = (undefined4 *)param_5;
  (*(code *)*puVar8)(puVar5,param_5,uVar7,uVar2,uVar3);
  DAT_1078_0c28 = (undefined1 **)puVar1;
  GLOBALUNLOCK(puVar5,local_1c,0x4035,puVar5);
  return;
}


