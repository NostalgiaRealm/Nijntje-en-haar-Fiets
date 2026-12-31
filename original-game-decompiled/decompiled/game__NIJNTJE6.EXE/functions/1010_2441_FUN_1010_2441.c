
/* ==== FUN_1010_2441 @ 1010:2441 ==== 
 * signature: undefined __stdcall16far FUN_1010_2441(undefined4 * param_1)
 * body: 1010:2441-1010:27b2
 */

void __stdcall16far FUN_1010_2441(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  byte *pbVar5;
  undefined2 uVar6;
  byte *pbVar7;
  byte local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x244c;
  FUN_1070_288e();
  pbVar7 = local_102;
  uVar6 = unaff_SS;
  FUN_1030_0f84(0x3e9,(byte *)CONCAT22(unaff_SS,pbVar7));
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  FUN_1058_1e39(param_1,(byte *)CONCAT22(uVar6,pbVar7));
  pbVar7 = local_102;
  uVar6 = unaff_SS;
  FUN_1030_0f84(0x3ea,(byte *)CONCAT22(unaff_SS,pbVar7));
  FUN_1058_1e39((undefined4 *)puVar3[0x60],(byte *)CONCAT22(uVar6,pbVar7));
  pbVar7 = local_102;
  uVar6 = unaff_SS;
  FUN_1030_0f84(0x3eb,(byte *)CONCAT22(unaff_SS,pbVar7));
  FUN_1058_1e39((undefined4 *)puVar3[0x61],(byte *)CONCAT22(uVar6,pbVar7));
  FUN_1030_0f84(0x3ec,(byte *)CONCAT22(unaff_SS,local_102));
  puVar2 = (undefined4 *)*(undefined4 *)((int)puVar3[0x5f] + 0xea);
  puVar1 = (undefined2 *)((int)*puVar2 + 0x18);
  (*(code *)*puVar1)((undefined4 *)&DAT_1078_1030,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10))
  ;
  uVar6 = 1;
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1030_0f84(0x3ed,pbVar5);
  puVar2 = (undefined4 *)*(undefined4 *)((int)puVar3[0x5f] + 0xea);
  puVar1 = (undefined2 *)((int)*puVar2 + 0x18);
  (*(code *)*puVar1)((undefined4 *)&DAT_1078_1030,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),
                     pbVar5,uVar6);
  FUN_1030_0f84(0x3ee,(byte *)CONCAT22(unaff_SS,local_102));
  puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)puVar3[0x5f] + 0xea) + 0x18);
  (*(code *)*puVar1)();
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1030_0f84(0x44d,pbVar5);
  FUN_1058_1e39((undefined4 *)puVar3[0x62],pbVar5);
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1030_0f84(0x453,pbVar5);
  FUN_1058_1e39((undefined4 *)puVar3[0x7d],pbVar5);
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1030_0f84(0x44e,pbVar5);
  FUN_1058_1e39((undefined4 *)puVar3[99],pbVar5);
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1030_0f84(0x44f,pbVar5);
  FUN_1058_1e39((undefined4 *)puVar3[100],pbVar5);
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1030_0f84(0x450,pbVar5);
  FUN_1058_1e39((undefined4 *)puVar3[0x72],pbVar5);
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1030_0f84(0x451,pbVar5);
  FUN_1058_1e39((undefined4 *)puVar3[0x65],pbVar5);
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1030_0f84(0x452,pbVar5);
  FUN_1058_1e39((undefined4 *)puVar3[0x66],pbVar5);
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1030_0f84(0x475,pbVar5);
  FUN_1058_1e39((undefined4 *)puVar3[0x7a],pbVar5);
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1030_0f84(0x476,pbVar5);
  FUN_1058_1e39((undefined4 *)puVar3[0x7b],pbVar5);
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1030_0f84(0x477,pbVar5);
  FUN_1058_1e39((undefined4 *)puVar3[0x7c],pbVar5);
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1030_0f84(0x4b1,pbVar5);
  FUN_1058_1e39((undefined4 *)puVar3[0x77],pbVar5);
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1030_0f84(0x4b2,pbVar5);
  FUN_1058_1e39((undefined4 *)puVar3[0x67],pbVar5);
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1030_0f84(0x4b3,pbVar5);
  FUN_1058_1e39((undefined4 *)puVar3[0x68],pbVar5);
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1030_0f84(0x4b4,pbVar5);
  FUN_1058_1e39((undefined4 *)puVar3[0x69],pbVar5);
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1030_0f84(0x4b5,pbVar5);
  FUN_1058_1e39((undefined4 *)puVar3[0x6a],pbVar5);
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1030_0f84(0x515,pbVar5);
  FUN_1058_1e39((undefined4 *)puVar3[0x78],pbVar5);
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1030_0f84(0x516,pbVar5);
  FUN_1058_1e39((undefined4 *)puVar3[0x6e],pbVar5);
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1030_0f84(0x517,pbVar5);
  FUN_1058_1e39((undefined4 *)puVar3[0x6f],pbVar5);
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1030_0f84(0x518,pbVar5);
  FUN_1058_1e39((undefined4 *)puVar3[0x70],pbVar5);
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1030_0f84(0x519,pbVar5);
  FUN_1058_1e39((undefined4 *)puVar3[0x74],pbVar5);
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1030_0f84(0x51a,pbVar5);
  FUN_1058_1e39((undefined4 *)puVar3[0x75],pbVar5);
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1030_0f84(0x51b,pbVar5);
  FUN_1058_1e39((undefined4 *)puVar3[0x6b],pbVar5);
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1030_0f84(0x51c,pbVar5);
  FUN_1058_1e39((undefined4 *)puVar3[0x6d],pbVar5);
  return;
}


