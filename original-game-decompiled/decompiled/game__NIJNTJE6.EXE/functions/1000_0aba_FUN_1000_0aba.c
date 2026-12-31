
/* ==== FUN_1000_0aba @ 1000:0aba ==== 
 * signature: undefined __stdcall16far FUN_1000_0aba(undefined4 param_1, undefined1 param_2)
 * body: 1000:0aba-1000:1091
 */

void __stdcall16far FUN_1000_0aba(undefined4 param_1,undefined1 param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  ulong uVar3;
  char *pcVar4;
  char *pcVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined2 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  byte local_606 [256];
  byte local_506 [256];
  byte local_406 [256];
  byte local_306 [256];
  byte local_206 [256];
  byte local_106 [256];
  char *local_6;
  
  _local_6 = (char *)CONCAT22(unaff_CS,(char *)s_TApplication_1078_0ac0 + 5);
  FUN_1070_288e();
  DAT_1078_0cc8 = 1;
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  iVar8 = (int)param_1;
  FUN_1020_032d((undefined4 *)*(undefined4 *)(iVar8 + 0x1a4),1);
  DAT_1078_0d1e = 0;
  DAT_1078_0d1f = 0;
  pbVar12 = local_106;
  uVar14 = (undefined1)unaff_SS;
  uVar16 = (undefined1)((uint)unaff_SS >> 8);
  uVar15 = uVar14;
  uVar17 = uVar16;
  FUN_1070_3475((byte *)0x10780cca,(byte *)CONCAT13(uVar16,CONCAT12(uVar14,pbVar12)));
  FUN_1070_34f4((byte *)0x10700a82,(byte *)CONCAT13(uVar17,CONCAT12(uVar15,pbVar12)));
  pbVar11 = local_206;
  uVar13 = unaff_SS;
  FUN_1070_0734();
  FUN_1070_34f4((byte *)CONCAT22(uVar13,pbVar11),(byte *)CONCAT13(uVar17,CONCAT12(uVar15,pbVar12)));
  FUN_1070_34f4((byte *)0x10700a87,(byte *)CONCAT13(uVar17,CONCAT12(uVar15,pbVar12)));
  cVar6 = FUN_1070_08e6((byte *)CONCAT13(uVar17,CONCAT12(uVar15,pbVar12)));
  if (cVar6 == '\0') {
    _local_6 = (char *)TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
    puVar1 = (undefined2 *)((int)*(undefined4 *)_local_6 + 0x28);
    (*(code *)*puVar1)(0x1050,(char *)_local_6,(int)((ulong)_local_6 >> 0x10),
                       (char)*(undefined2 *)((int)*(undefined4 *)(iVar8 + 0x184) + 0x22));
    puVar1 = (undefined2 *)((int)*(undefined4 *)_local_6 + 0x24);
    (*(code *)*puVar1)(0x1050,(char *)_local_6,(int)((ulong)_local_6 >> 0x10),
                       *(undefined2 *)((int)*(undefined4 *)(iVar8 + 0x184) + 0x24));
    pcVar4 = _local_6;
    uVar3 = (ulong)_local_6 >> 0x10;
    uVar13 = (int)uVar3;
    local_6 = (char *)pcVar4;
    puVar2 = (undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar8 + 0x184) + 0xc4);
    puVar1 = (undefined2 *)((int)*puVar2 + 8);
    pcVar5 = local_6;
    _local_6 = pcVar4;
    (*(code *)*puVar1)(0x1050,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),pcVar5,uVar13);
    FUN_1070_39c4((undefined4 *)_local_6);
  }
  else {
    pbVar12 = local_306;
    FUN_1070_3475((byte *)0x10780cca,(byte *)CONCAT13(uVar16,CONCAT12(uVar14,pbVar12)));
    FUN_1070_34f4((byte *)0x10700a82,(byte *)CONCAT13(uVar16,CONCAT12(uVar14,pbVar12)));
    pbVar11 = local_406;
    uVar13 = unaff_SS;
    FUN_1070_0734();
    FUN_1070_34f4((byte *)CONCAT22(uVar13,pbVar11),(byte *)CONCAT13(uVar16,CONCAT12(uVar14,pbVar12))
                 );
    FUN_1070_34f4((byte *)0x10700a87,(byte *)CONCAT13(uVar16,CONCAT12(uVar14,pbVar12)));
    FUN_1020_196b((undefined4 *)*(undefined4 *)(iVar8 + 0x184),
                  (byte *)CONCAT13(uVar16,CONCAT12(uVar14,pbVar12)));
  }
  *(undefined1 *)((int)*(undefined4 *)(iVar8 + 0x184) + 200) = param_2;
  FUN_1020_1b30((undefined4 *)*(undefined4 *)(iVar8 + 0x184));
  puVar2 = (undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar8 + 0x1a4) + 0x8e);
  puVar1 = (undefined2 *)((int)*puVar2 + 0x30);
  (*(code *)*puVar1)((undefined4 *)&DAT_1078_1020,(undefined4 *)puVar2,(char)((ulong)puVar2 >> 0x10)
                    );
  if (DAT_1078_0fc2 == '\0') {
    pbVar12 = local_106;
    uVar13 = unaff_SS;
    FUN_1070_3475((byte *)0x10780cca,(byte *)CONCAT22(unaff_SS,pbVar12));
    FUN_1070_34f4((byte *)0x10700a8c,(byte *)CONCAT22(uVar13,pbVar12));
    pbVar10 = (byte *)CONCAT22(unaff_SS,local_206);
    FUN_1070_0734();
    FUN_1070_34f4(pbVar10,(byte *)CONCAT22(uVar13,pbVar12));
    FUN_1070_34f4((byte *)0x10700a8f,(byte *)CONCAT22(uVar13,pbVar12));
    cVar6 = FUN_1070_08e6((byte *)CONCAT22(uVar13,pbVar12));
    if (cVar6 != '\0') {
      pbVar12 = local_306;
      uVar13 = unaff_SS;
      FUN_1070_3475((byte *)0x10780cca,(byte *)CONCAT22(unaff_SS,pbVar12));
      FUN_1070_34f4((byte *)0x10700a8c,(byte *)CONCAT22(uVar13,pbVar12));
      pbVar10 = (byte *)CONCAT22(unaff_SS,local_406);
      FUN_1070_0734();
      FUN_1070_34f4(pbVar10,(byte *)CONCAT22(uVar13,pbVar12));
      FUN_1070_34f4((byte *)0x10700a8f,(byte *)CONCAT22(uVar13,pbVar12));
      FUN_1020_0b4b(*(undefined4 *)(iVar8 + 0x1a4),(byte *)CONCAT22(uVar13,pbVar12));
    }
    pbVar12 = local_106;
    uVar13 = unaff_SS;
    FUN_1070_3475((byte *)0x10780cca,(byte *)CONCAT22(unaff_SS,pbVar12));
    FUN_1070_34f4((byte *)0x10700a94,(byte *)CONCAT22(uVar13,pbVar12));
    pbVar10 = (byte *)CONCAT22(unaff_SS,local_206);
    FUN_1070_0734();
    FUN_1070_34f4(pbVar10,(byte *)CONCAT22(uVar13,pbVar12));
    FUN_1070_34f4((byte *)0x10700a9d,(byte *)CONCAT22(uVar13,pbVar12));
    cVar6 = FUN_1070_08e6((byte *)CONCAT22(uVar13,pbVar12));
    if (cVar6 != '\0') {
      pbVar12 = local_306;
      uVar13 = unaff_SS;
      FUN_1070_3475((byte *)0x10780cca,(byte *)CONCAT22(unaff_SS,pbVar12));
      FUN_1070_34f4((byte *)0x10700a94,(byte *)CONCAT22(uVar13,pbVar12));
      pbVar10 = (byte *)CONCAT22(unaff_SS,local_406);
      FUN_1070_0734();
      FUN_1070_34f4(pbVar10,(byte *)CONCAT22(uVar13,pbVar12));
      FUN_1070_34f4((byte *)0x10700a9d,(byte *)CONCAT22(uVar13,pbVar12));
      FUN_1070_348f(0xff,(byte *)CONCAT22((int)((ulong)*(undefined4 *)(iVar8 + 0x180) >> 0x10),
                                          (byte *)((int)*(undefined4 *)(iVar8 + 0x180) + 0x1cb)),
                    (byte *)CONCAT22(uVar13,pbVar12));
    }
  }
  else if (DAT_1078_0fc2 == '\x01') {
    pbVar12 = local_106;
    uVar13 = unaff_SS;
    FUN_1070_3475((byte *)0x10780cca,(byte *)CONCAT22(unaff_SS,pbVar12));
    FUN_1070_34f4((byte *)0x10700aa2,(byte *)CONCAT22(uVar13,pbVar12));
    pbVar10 = (byte *)CONCAT22(unaff_SS,local_206);
    FUN_1070_0734();
    FUN_1070_34f4(pbVar10,(byte *)CONCAT22(uVar13,pbVar12));
    FUN_1070_34f4((byte *)0x10700a8f,(byte *)CONCAT22(uVar13,pbVar12));
    cVar6 = FUN_1070_08e6((byte *)CONCAT22(uVar13,pbVar12));
    if (cVar6 != '\0') {
      pbVar12 = local_306;
      uVar13 = unaff_SS;
      FUN_1070_3475((byte *)0x10780cca,(byte *)CONCAT22(unaff_SS,pbVar12));
      FUN_1070_34f4((byte *)0x10700aa2,(byte *)CONCAT22(uVar13,pbVar12));
      pbVar10 = (byte *)CONCAT22(unaff_SS,local_406);
      FUN_1070_0734();
      FUN_1070_34f4(pbVar10,(byte *)CONCAT22(uVar13,pbVar12));
      FUN_1070_34f4((byte *)0x10700a8f,(byte *)CONCAT22(uVar13,pbVar12));
      FUN_1020_0b4b(*(undefined4 *)(iVar8 + 0x1a4),(byte *)CONCAT22(uVar13,pbVar12));
    }
    pbVar12 = local_106;
    uVar13 = unaff_SS;
    FUN_1070_3475((byte *)0x10780cca,(byte *)CONCAT22(unaff_SS,pbVar12));
    FUN_1070_34f4((byte *)0x10700aa5,(byte *)CONCAT22(uVar13,pbVar12));
    pbVar10 = (byte *)CONCAT22(unaff_SS,local_206);
    FUN_1070_0734();
    FUN_1070_34f4(pbVar10,(byte *)CONCAT22(uVar13,pbVar12));
    FUN_1070_34f4((byte *)0x10700a9d,(byte *)CONCAT22(uVar13,pbVar12));
    cVar6 = FUN_1070_08e6((byte *)CONCAT22(uVar13,pbVar12));
    if (cVar6 != '\0') {
      pbVar12 = local_306;
      uVar13 = unaff_SS;
      FUN_1070_3475((byte *)0x10780cca,(byte *)CONCAT22(unaff_SS,pbVar12));
      FUN_1070_34f4((byte *)0x10700aa5,(byte *)CONCAT22(uVar13,pbVar12));
      pbVar10 = (byte *)CONCAT22(unaff_SS,local_406);
      FUN_1070_0734();
      FUN_1070_34f4(pbVar10,(byte *)CONCAT22(uVar13,pbVar12));
      FUN_1070_34f4((byte *)0x10700a9d,(byte *)CONCAT22(uVar13,pbVar12));
      FUN_1070_348f(0xff,(byte *)CONCAT22((int)((ulong)*(undefined4 *)(iVar8 + 0x180) >> 0x10),
                                          (byte *)((int)*(undefined4 *)(iVar8 + 0x180) + 0x1cb)),
                    (byte *)CONCAT22(uVar13,pbVar12));
    }
  }
  else if (DAT_1078_0fc2 == '\x02') {
    pbVar12 = local_106;
    uVar13 = unaff_SS;
    FUN_1070_3475((byte *)0x10780cca,(byte *)CONCAT22(unaff_SS,pbVar12));
    FUN_1070_34f4((byte *)0x10700aae,(byte *)CONCAT22(uVar13,pbVar12));
    pbVar10 = (byte *)CONCAT22(unaff_SS,local_206);
    FUN_1070_0734();
    FUN_1070_34f4(pbVar10,(byte *)CONCAT22(uVar13,pbVar12));
    FUN_1070_34f4((byte *)0x10700a8f,(byte *)CONCAT22(uVar13,pbVar12));
    cVar6 = FUN_1070_08e6((byte *)CONCAT22(uVar13,pbVar12));
    if (cVar6 != '\0') {
      pbVar12 = local_306;
      uVar13 = unaff_SS;
      FUN_1070_3475((byte *)0x10780cca,(byte *)CONCAT22(unaff_SS,pbVar12));
      FUN_1070_34f4((byte *)0x10700aae,(byte *)CONCAT22(uVar13,pbVar12));
      pbVar10 = (byte *)CONCAT22(unaff_SS,local_406);
      FUN_1070_0734();
      FUN_1070_34f4(pbVar10,(byte *)CONCAT22(uVar13,pbVar12));
      FUN_1070_34f4((byte *)0x10700a8f,(byte *)CONCAT22(uVar13,pbVar12));
      FUN_1020_0b4b(*(undefined4 *)(iVar8 + 0x1a4),(byte *)CONCAT22(uVar13,pbVar12));
    }
    pbVar12 = local_106;
    uVar13 = unaff_SS;
    FUN_1070_3475((byte *)0x10780cca,(byte *)CONCAT22(unaff_SS,pbVar12));
    FUN_1070_34f4((byte *)0x10700ab1,(byte *)CONCAT22(uVar13,pbVar12));
    pbVar10 = (byte *)CONCAT22(unaff_SS,local_206);
    FUN_1070_0734();
    FUN_1070_34f4(pbVar10,(byte *)CONCAT22(uVar13,pbVar12));
    pbVar10 = (byte *)CONCAT22(unaff_SS,local_306);
    FUN_1070_0734();
    FUN_1070_34f4(pbVar10,(byte *)CONCAT22(uVar13,pbVar12));
    FUN_1070_34f4((byte *)0x10700a9d,(byte *)CONCAT22(uVar13,pbVar12));
    cVar6 = FUN_1070_08e6((byte *)CONCAT22(uVar13,pbVar12));
    if (cVar6 != '\0') {
      pbVar12 = local_406;
      uVar13 = unaff_SS;
      FUN_1070_3475((byte *)0x10780cca,(byte *)CONCAT22(unaff_SS,pbVar12));
      FUN_1070_34f4((byte *)0x10700ab1,(byte *)CONCAT22(uVar13,pbVar12));
      pbVar10 = (byte *)CONCAT22(unaff_SS,local_506);
      FUN_1070_0734();
      FUN_1070_34f4(pbVar10,(byte *)CONCAT22(uVar13,pbVar12));
      pbVar10 = (byte *)CONCAT22(unaff_SS,local_606);
      FUN_1070_0734();
      FUN_1070_34f4(pbVar10,(byte *)CONCAT22(uVar13,pbVar12));
      FUN_1070_34f4((byte *)0x10700a9d,(byte *)CONCAT22(uVar13,pbVar12));
      FUN_1070_348f(0xff,(byte *)CONCAT22((int)((ulong)*(undefined4 *)(iVar8 + 0x180) >> 0x10),
                                          (byte *)((int)*(undefined4 *)(iVar8 + 0x180) + 0x1cb)),
                    (byte *)CONCAT22(uVar13,pbVar12));
    }
  }
  FUN_1058_232f((undefined4 *)*(undefined4 *)(iVar8 + 0x1a4));
  FUN_1028_1a73((undefined4 *)*(undefined4 *)(iVar8 + 0x180));
  iVar7 = FUN_1028_3315(*(undefined4 *)(iVar8 + 0x180));
  if ((char)iVar7 == '\x02') {
    FUN_1028_217f((undefined4 *)*(undefined4 *)(iVar8 + 0x180));
  }
  while (cVar6 = FUN_1020_3cbd(*(undefined4 *)(iVar8 + 0x184)), cVar6 != '\0') {
    FUN_1060_6fd0(DAT_1078_111e);
  }
  if ((DAT_1078_0fc0 != '\0') && (*(int *)(iVar8 + 0x1aa) <= DAT_1078_0fae)) {
    FUN_1028_1e99((undefined4 *)*(undefined4 *)(iVar8 + 0x180));
  }
  DAT_1078_0d1f = 1;
  return;
}


