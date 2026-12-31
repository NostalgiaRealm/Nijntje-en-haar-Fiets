
/* ==== FUN_1008_2700 @ 1008:2700 ==== 
 * signature: undefined __stdcall16far FUN_1008_2700(undefined4 param_1, undefined1 param_2)
 * body: 1008:2700-1008:27d2
 */

void __stdcall16far FUN_1008_2700(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 *puVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x270b;
  FUN_1070_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1008_2575();
  puVar3 = local_102;
  uVar4 = (undefined1)unaff_SS;
  uVar6 = (undefined1)((uint)unaff_SS >> 8);
  uVar5 = uVar4;
  uVar7 = uVar6;
  FUN_1070_3475(&DAT_1078_0e5c,(byte *)CONCAT13(uVar6,CONCAT12(uVar4,puVar3)));
  FUN_1070_34f4((byte *)0x107026dd,(byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar3)));
  FUN_1070_34f4((byte *)0x107026e7,(byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar3)));
  FUN_1050_44f9(*(undefined4 *)((int)*(undefined4 *)(iVar1 + 0x1a8) + 0x8e),
                (byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar3)));
  puVar3 = local_102;
  uVar5 = uVar4;
  uVar7 = uVar6;
  FUN_1070_3475(&DAT_1078_0e5c,(byte *)CONCAT13(uVar6,CONCAT12(uVar4,puVar3)));
  FUN_1070_34f4((byte *)0x107026ec,(byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar3)));
  FUN_1070_34f4((byte *)0x107026e7,(byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar3)));
  FUN_1050_44f9(*(undefined4 *)((int)*(undefined4 *)(iVar1 + 0x1a4) + 0x8e),
                (byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar3)));
  puVar3 = local_102;
  FUN_1070_3475(&DAT_1078_0e5c,(byte *)CONCAT13(uVar6,CONCAT12(uVar4,puVar3)));
  FUN_1070_34f4((byte *)0x107026f6,(byte *)CONCAT13(uVar6,CONCAT12(uVar4,puVar3)));
  FUN_1070_34f4((byte *)0x107026e7,(byte *)CONCAT13(uVar6,CONCAT12(uVar4,puVar3)));
  FUN_1050_44f9(*(undefined4 *)((int)*(undefined4 *)(iVar1 + 0x1a0) + 0x8e),
                (byte *)CONCAT13(uVar6,CONCAT12(uVar4,puVar3)));
  FUN_1008_2d88(param_1,param_2);
  return;
}


