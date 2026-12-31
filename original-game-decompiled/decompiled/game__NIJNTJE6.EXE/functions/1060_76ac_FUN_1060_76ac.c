
/* ==== FUN_1060_76ac @ 1060:76ac ==== 
 * signature: undefined __stdcall16far FUN_1060_76ac(undefined4 param_1, int param_2, int param_3)
 * body: 1060:76ac-1060:79ae
 */

void __stdcall16far FUN_1060_76ac(undefined4 param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  int unaff_CS;
  undefined2 unaff_SS;
  bool bVar11;
  byte *pbVar12;
  undefined4 uVar13;
  byte *pbVar14;
  byte *pbVar15;
  int *piVar16;
  undefined2 uVar17;
  int *piVar18;
  byte local_432 [256];
  byte local_332 [248];
  int local_23a [4];
  int local_232;
  int iStack_230;
  byte local_22e [256];
  undefined1 local_12e [4];
  int local_12a;
  int local_128;
  char local_125;
  byte local_124 [256];
  undefined2 local_24;
  undefined2 local_22;
  undefined4 local_20;
  int local_1c;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  iVar7 = (int)param_1;
  if ((*(char *)(iVar7 + 0x47) != '\0') &&
     (*(int *)(iVar7 + 0x35) != 0 || *(int *)(iVar7 + 0x37) != 0)) {
    local_24 = *(undefined2 *)(iVar7 + 0x35);
    local_22 = *(undefined2 *)(iVar7 + 0x37);
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar7 + 0x35) + 0x30);
    local_20 = (*(code *)*puVar1)();
    iVar8 = *(int *)((int)*(undefined4 *)(iVar7 + 0x35) + 0x24);
    iVar4 = iVar8 + 6;
    uVar13 = local_20;
    if (SCARRY2(iVar8,6)) {
      iVar4 = FUN_1070_2888(unaff_CS);
      uVar13 = local_20;
    }
    local_20._2_2_ = (int)((ulong)uVar13 >> 0x10);
    local_20._0_2_ = (undefined2)uVar13;
    local_20._2_2_ = local_20._2_2_ + iVar4;
    local_1c = FUN_1060_5c5e();
    local_1a = *(int *)(iVar7 + 0x31);
    local_18 = *(int *)(iVar7 + 0x33);
    piVar18 = (int *)CONCAT22(unaff_SS,local_23a);
    FUN_1058_1831(*(undefined4 *)(iVar7 + 0x35),piVar18);
    iVar4 = 0x1070;
    FUN_1070_32c3(8,(undefined1 *)CONCAT22(unaff_SS,&local_16),(undefined1 *)piVar18);
    puVar2 = (undefined4 *)*(undefined4 *)(iVar7 + 0x35);
    puVar1 = (undefined2 *)((int)*puVar2 + 0x30);
    local_6 = (*(code *)*puVar1)(0x1070,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
    uVar10 = (undefined2)((ulong)*(undefined4 *)(iVar7 + 0x35) >> 0x10);
    iVar8 = (int)*(undefined4 *)(iVar7 + 0x35);
    if (*(int *)(iVar8 + 0x1a) == 0 && *(int *)(iVar8 + 0x1c) == 0) {
      iVar4 = 0x1068;
      local_a = FUN_1068_063d(0,0);
    }
    else {
      puVar2 = (undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar7 + 0x35) + 0x1a);
      puVar1 = (undefined2 *)((int)*puVar2 + 0x30);
      local_a = (*(code *)*puVar1)(0x1070,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
    }
    piVar16 = &local_16;
    iVar5 = (int)local_a - (int)local_6;
    iVar8 = iVar4;
    uVar13 = local_a;
    uVar3 = local_6;
    if (SBORROW2((int)local_a,(int)local_6)) {
      iVar8 = 0x1070;
      iVar5 = FUN_1070_2888(iVar4);
      uVar13 = local_a;
      uVar3 = local_6;
    }
    local_6._2_2_ = (int)((ulong)uVar3 >> 0x10);
    local_a._2_2_ = (int)((ulong)uVar13 >> 0x10);
    bVar11 = SBORROW2(local_a._2_2_,local_6._2_2_);
    iVar6 = local_a._2_2_ - local_6._2_2_;
    iVar4 = iVar8;
    local_a = uVar13;
    local_6 = uVar3;
    if (bVar11) {
      iVar4 = 0x1070;
      iVar6 = FUN_1070_2888(iVar8);
    }
    OFFSETRECT(iVar4,iVar6,iVar5,piVar16);
    local_e = FUN_1058_1a67((undefined4 *)*(undefined4 *)(iVar7 + 0x35),param_2,param_3);
    iStack_230 = *(int *)(iVar7 + 0x37);
    local_232 = *(int *)(iVar7 + 0x35);
    while( true ) {
      uVar10 = 0x1058;
      FUN_1058_2092(CONCAT22(iStack_230,local_232),(byte *)CONCAT22(unaff_SS,local_332));
      if ((local_332[0] != 0) ||
         (*(int *)(local_232 + 0x1a) == 0 && *(int *)(local_232 + 0x1c) == 0)) break;
      piVar18 = (int *)(local_232 + 0x1a);
      iStack_230 = *(int *)(local_232 + 0x1c);
      local_232 = *piVar18;
    }
    if (local_232 == 0 && iStack_230 == 0) {
      local_124[0] = 0;
    }
    else {
      pbVar15 = local_432;
      pbVar14 = local_332;
      uVar10 = unaff_SS;
      uVar17 = unaff_SS;
      FUN_1058_2092(CONCAT13((char)((uint)iStack_230 >> 8),CONCAT12((char)iStack_230,local_232)),
                    (byte *)CONCAT22(unaff_SS,pbVar14));
      FUN_1058_0cae((byte *)CONCAT22(uVar10,pbVar14),(byte *)CONCAT22(uVar17,pbVar15));
      uVar10 = 0x1070;
      FUN_1070_348f(0xff,(byte *)CONCAT22(unaff_SS,local_124),(byte *)CONCAT22(uVar17,pbVar15));
    }
    local_125 = '\x01';
    if (*(int *)(iVar7 + 0x9f) != 0) {
      (*(code *)*(undefined2 *)(iVar7 + 0x9d))
                (uVar10,*(undefined2 *)(iVar7 + 0xa1),*(undefined2 *)(iVar7 + 0xa3),&local_24);
    }
    if ((local_125 == '\0') || (local_124[0] == 0)) {
      if (local_125 == '\0') {
        *(undefined1 *)(iVar7 + 0x30) = 0;
      }
    }
    else {
      piVar16 = local_23a;
      uVar10 = unaff_SS;
      FUN_1068_067d(0,local_1c,0,0,(int *)CONCAT22(unaff_SS,piVar16));
      FUN_1070_32c3(8,(undefined1 *)CONCAT22(unaff_SS,local_12e),
                    (undefined1 *)CONCAT22(uVar10,piVar16));
      FUN_1050_216c((undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar7 + 0x43) + 0xd8));
      pbVar12 = FUN_1070_0a77((byte *)CONCAT22(unaff_SS,local_124),
                              (byte *)CONCAT22(unaff_SS,local_22e));
      DRAWTEXT(0x1070,0xc10,local_12e,(char)unaff_SS,0xffff,pbVar12);
      OFFSETRECT((undefined2 *)&DAT_1078_13b0,(char)local_20._2_2_,(undefined2)local_20,local_12e);
      local_12a = local_12a + 6;
      local_128 = local_128 + 2;
      uVar13 = FUN_1058_1a27((undefined4 *)*(undefined4 *)(iVar7 + 0x35),local_16,local_14);
      *(undefined2 *)(iVar7 + 0x39) = (int)uVar13;
      *(undefined2 *)(iVar7 + 0x3b) = (int)((ulong)uVar13 >> 0x10);
      uVar13 = FUN_1058_1a27((undefined4 *)*(undefined4 *)(iVar7 + 0x35),local_12,local_10);
      *(undefined2 *)(iVar7 + 0x3d) = (int)uVar13;
      *(undefined2 *)(iVar7 + 0x3f) = (int)((ulong)uVar13 >> 0x10);
      FUN_1058_1f82((undefined4 *)*(undefined4 *)(iVar7 + 0x43),local_1a,local_18);
      puVar2 = (undefined4 *)*(undefined4 *)(iVar7 + 0x43);
      puVar1 = (undefined2 *)((int)*puVar2 + 0x80);
      (*(code *)*puVar1)(0x1058,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),local_124);
      *(undefined1 *)(iVar7 + 0x30) = 1;
    }
    FUN_1060_7a10(param_1);
  }
  return;
}


