
/* ==== FUN_1030_10a1 @ 1030:10a1 ==== 
 * signature: undefined __cdecl16far FUN_1030_10a1(void)
 * body: 1030:10a1-1030:112b
 */

void __cdecl16far FUN_1030_10a1(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined2 unaff_SS;
  byte *pbVar4;
  byte local_204 [256];
  byte local_104 [254];
  undefined2 uStack_6;
  
  uStack_6 = 0x10ac;
  FUN_1070_288e();
  pbVar4 = (byte *)CONCAT22(unaff_SS,local_104);
  FUN_1070_05d2((byte *)0x10780eae,pbVar4);
  FUN_1070_348f(0xff,(byte *)0x10780eae,pbVar4);
  bVar1 = DAT_1078_0eaf;
  iVar3 = DAT_1078_0eaf - 0x61;
  if (SBORROW2((uint)DAT_1078_0eaf,0x61)) {
    iVar3 = FUN_1070_2888(0x1070);
  }
  cVar2 = FUN_1030_1021(iVar3);
  if (cVar2 == '\x05') {
    pbVar4 = (byte *)CONCAT22(unaff_SS,local_104);
    FUN_1070_3591(bVar1,pbVar4);
    FUN_1070_34f4((byte *)0x10701081,pbVar4);
    cVar2 = FUN_1070_08e6(pbVar4);
    if (cVar2 != '\0') {
      return;
    }
  }
  pbVar4 = (byte *)CONCAT22(unaff_SS,local_204);
  FUN_1030_0f84(0x7d2,pbVar4);
  FUN_1038_097f(pbVar4);
  FUN_1060_7219();
  return;
}


