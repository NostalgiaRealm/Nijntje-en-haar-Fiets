
/* ==== FUN_1070_0f02 @ 1070:0f02 ==== 
 * signature: undefined __cdecl16far FUN_1070_0f02(void)
 * body: 1070:0f02-1070:1116
 */

void __cdecl16far FUN_1070_0f02(void)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte local_112 [256];
  undefined1 local_12 [8];
  undefined1 local_a [8];
  
  pbVar6 = (byte *)CONCAT22(unaff_SS,local_112);
  FUN_1070_0d86((byte *)CONCAT13((char)((uint)unaff_CS >> 8),CONCAT12((char)unaff_CS,0xed1)),0xb2b,
                0x1078,0xb26,0x1078,pbVar6);
  FUN_1070_348f(7,(byte *)0x1078114c,pbVar6);
  DAT_1078_1154 = GETPROFILEINT(0x1070,0,0xb35,0x1078,0xb26);
  DAT_1078_1155 = GETPROFILEINT(0xb0,0,0x3f,0x1078,0xb26);
  DAT_1078_1156 = FUN_1070_0dc3(0x2c,0xb48,0x1078,0xb26);
  DAT_1078_1157 = FUN_1070_0dc3(0x2e,0xb52,0x1078,0xb26);
  DAT_1078_1158 = GETPROFILEINT(0x70,2,0xb5b,0x78,0xb26);
  DAT_1078_1159 = FUN_1070_0dc3(0x2f,0xb67,0x1078,0xb26);
  pbVar5 = local_112;
  uVar4 = unaff_SS;
  FUN_1070_0d86(&UNK_1070_0ed2,0xb6d,0x1078,0xb26,0x1078,(byte *)CONCAT22(unaff_SS,pbVar5));
  FUN_1070_348f(0xf,(byte *)0x1078115a,(byte *)CONCAT22(uVar4,pbVar5));
  pbVar5 = local_112;
  uVar4 = unaff_SS;
  FUN_1070_0d86(&UNK_1070_0ed9,0xb78,0x1078,0xb26,0x1078,(byte *)CONCAT22(unaff_SS,pbVar5));
  FUN_1070_348f(0x1f,(byte *)0x1078116a,(byte *)CONCAT22(uVar4,pbVar5));
  DAT_1078_118a = FUN_1070_0dc3(0x3a,0xb82,0x1078,0xb26);
  pbVar5 = local_112;
  uVar4 = unaff_SS;
  FUN_1070_0d86(&UNK_1070_0ee6,0xb88,0x1078,0xb26,0x1078,(byte *)CONCAT22(unaff_SS,pbVar5));
  FUN_1070_348f(7,(byte *)0x1078118c,(byte *)CONCAT22(uVar4,pbVar5));
  pbVar5 = local_112;
  uVar4 = unaff_SS;
  FUN_1070_0d86(&UNK_1070_0ee9,0xb8e,0x1078,0xb26,0x1078,(byte *)CONCAT22(unaff_SS,pbVar5));
  FUN_1070_348f(7,(byte *)0x10781194,(byte *)CONCAT22(uVar4,pbVar5));
  iVar1 = GETPROFILEINT(0x70,0,0x94,0x1078,0x26);
  uVar2 = (undefined1)unaff_SS;
  uVar3 = (undefined1)((uint)unaff_SS >> 8);
  if (iVar1 == 0) {
    FUN_1070_348f(7,(byte *)CONCAT13(uVar3,CONCAT12(uVar2,local_a)),(byte *)0x13b00eec);
  }
  else {
    FUN_1070_348f(7,(byte *)CONCAT13(uVar3,CONCAT12(uVar2,local_a)),(byte *)0x13b00eee);
  }
  iVar1 = GETPROFILEINT();
  if (iVar1 == 0) {
    FUN_1070_348f(7,(byte *)CONCAT13(uVar3,CONCAT12(uVar2,local_12)),(byte *)0x13b00ef1);
  }
  else {
    local_12[0] = 0;
  }
  pbVar5 = local_112;
  uVar4 = unaff_SS;
  FUN_1070_3475((byte *)CONCAT13(uVar3,CONCAT12(uVar2,local_a)),(byte *)CONCAT22(unaff_SS,pbVar5));
  FUN_1070_34f4((byte *)0x10700ef7,(byte *)CONCAT22(uVar4,pbVar5));
  FUN_1070_34f4((byte *)CONCAT13(uVar3,CONCAT12(uVar2,local_12)),(byte *)CONCAT22(uVar4,pbVar5));
  FUN_1070_348f(0xf,(byte *)0x1078119c,(byte *)CONCAT22(uVar4,pbVar5));
  pbVar5 = local_112;
  FUN_1070_3475((byte *)CONCAT13(uVar3,CONCAT12(uVar2,local_a)),(byte *)CONCAT22(unaff_SS,pbVar5));
  FUN_1070_34f4((byte *)0x10700efb,(byte *)CONCAT22(unaff_SS,pbVar5));
  FUN_1070_34f4((byte *)CONCAT13(uVar3,CONCAT12(uVar2,local_12)),(byte *)CONCAT22(unaff_SS,pbVar5));
  FUN_1070_348f(0x1f,(byte *)0x107811ac,(byte *)CONCAT22(unaff_SS,pbVar5));
  return;
}


