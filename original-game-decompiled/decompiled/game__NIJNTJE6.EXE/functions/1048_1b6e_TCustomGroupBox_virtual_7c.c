
/* ==== TCustomGroupBox_virtual_7c @ 1048:1b6e ==== 
 * signature: byte * __stdcall16far TCustomGroupBox_virtual_7c(undefined4 * param_1)
 * body: 1048:1b6e-1048:1d2e
 */

byte * __stdcall16far TCustomGroupBox_virtual_7c(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  byte *pbVar6;
  byte *pbVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 *puVar10;
  byte local_212 [248];
  undefined2 local_11a [4];
  undefined4 *local_112;
  undefined2 uStack_110;
  int local_10e;
  byte local_10c [256];
  int local_c;
  int local_a;
  int local_4;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  puVar1 = (undefined4 *)puVar4[0x36];
  uStack_110 = (undefined2)((ulong)puVar1 >> 0x10);
  local_112 = (undefined4 *)puVar1;
  FUN_1050_2057(puVar1);
  local_4 = FUN_1050_200c((undefined4 *)CONCAT22(uStack_110,local_112),(undefined1 *)0x10501b6c);
  puVar10 = local_11a;
  uVar8 = 0;
  iVar2 = local_4 / 2 + -1;
  uVar9 = unaff_SS;
  if (SBORROW2(local_4 / 2,1)) {
    iVar2 = FUN_1070_2888(0x1050);
  }
  FUN_1068_0657(*(undefined2 *)(puVar4 + 9),*(undefined2 *)((int)puVar4 + 0x22),iVar2,uVar8,
                (undefined2 *)CONCAT22(uVar9,puVar10));
  FUN_1070_32c3(8,(undefined1 *)CONCAT22(unaff_SS,&local_c),(undefined1 *)CONCAT22(uVar9,puVar10));
  if (*(char *)((int)puVar4 + 0xa5) == '\0') {
    FUN_1050_168c(*(undefined4 *)((int)local_112 + 0xf),0xfff9,0xffff);
  }
  else {
    local_c = local_c + 1;
    local_a = local_a + 1;
    FUN_1050_168c(*(undefined4 *)((int)local_112 + 0xf),0xffeb,0xffff);
    FUN_1050_1dc3((undefined4 *)CONCAT22(uStack_110,local_112),(int *)CONCAT22(unaff_SS,&local_c));
    OFFSETRECT(0x1050,0xffff,0xffff,&local_c);
    FUN_1050_168c(*(undefined4 *)((int)local_112 + 0xf),0xffef,0xffff);
  }
  FUN_1050_1dc3((undefined4 *)CONCAT22(uStack_110,local_112),(int *)CONCAT22(unaff_SS,&local_c));
  pbVar3 = local_10c;
  pbVar7 = local_212;
  uVar9 = unaff_SS;
  uVar8 = unaff_SS;
  FUN_1058_1e00(param_1,(byte *)CONCAT22(unaff_SS,pbVar7));
  pbVar6 = FUN_1070_0a77((byte *)CONCAT22(uVar9,pbVar7),(byte *)CONCAT22(uVar8,pbVar3));
  pbVar3 = (byte *)pbVar6;
  if (local_10c[0] != 0) {
    pbVar3 = local_10c;
    pbVar7 = local_212;
    uVar9 = unaff_SS;
    uVar8 = unaff_SS;
    FUN_1058_1e00(param_1,(byte *)CONCAT22(unaff_SS,pbVar7));
    FUN_1070_0a77((byte *)CONCAT22(uVar9,pbVar7),(byte *)CONCAT22(uVar8,pbVar3));
    local_10e = FUN_1070_09b7((char *)CONCAT22(unaff_SS,local_10c));
    puVar10 = local_11a;
    uVar9 = unaff_SS;
    FUN_1068_0657(local_4,0,0,8,(undefined2 *)CONCAT22(unaff_SS,puVar10));
    FUN_1070_32c3(8,(undefined1 *)CONCAT22(unaff_SS,&local_c),(undefined1 *)CONCAT22(uVar9,puVar10))
    ;
    FUN_1050_216c((undefined4 *)CONCAT22(uStack_110,local_112));
    DRAWTEXT(0x1050,0x420,&local_c,unaff_SS,local_10e,local_10c,unaff_SS);
    FUN_1050_168c(*(undefined4 *)((int)local_112 + 0xf),*(undefined2 *)(puVar4 + 0xe),
                  *(undefined2 *)((int)puVar4 + 0x3a));
    FUN_1050_216c((undefined4 *)CONCAT22(uStack_110,local_112));
    pbVar3 = (byte *)DRAWTEXT(0x1050,0x20,&local_c,unaff_SS,local_10e,local_10c,unaff_SS);
  }
  return pbVar3;
}


