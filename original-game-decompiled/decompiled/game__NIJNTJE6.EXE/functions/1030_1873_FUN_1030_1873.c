
/* ==== FUN_1030_1873 @ 1030:1873 ==== 
 * signature: undefined __stdcall16far FUN_1030_1873(undefined4 param_1, int param_2, char * param_3, int param_4, char * param_5, int param_6, char * param_7, int param_8)
 * body: 1030:1873-1030:1b23
 */

void __stdcall16far
FUN_1030_1873(undefined4 param_1,int param_2,char *param_3,int param_4,char *param_5,int param_6,
             char *param_7,int param_8)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 *puVar8;
  char *pcVar9;
  undefined4 uVar10;
  char *pcVar11;
  char *pcVar12;
  int iVar14;
  undefined1 *puVar13;
  char *pcVar15;
  int iVar16;
  undefined2 uVar17;
  undefined1 local_25a [256];
  char *local_15a;
  int local_158;
  undefined1 local_156;
  char *local_152;
  int local_150;
  undefined1 local_14e;
  uint local_14c;
  char local_14a [256];
  long local_4a;
  undefined1 local_46 [64];
  uint local_6;
  uint uVar18;
  
  local_6 = 0x187e;
  FUN_1070_288e();
  uVar17 = 0;
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  FUN_1030_17f0(param_1,'\0');
  if (param_2 != *(int *)(iVar6 + 0x1d)) {
    uVar17 = *(undefined2 *)(iVar6 + 0x1d);
    uVar3 = FUN_1030_1450();
    if ((char)uVar3 != '\0') {
      uVar17 = *(undefined2 *)(iVar6 + 0x1d);
      GLOBALFREE(0x30,uVar17);
    }
    *(int *)(iVar6 + 0x1d) = param_2;
  }
  FUN_1030_1e5a(param_1);
  *(undefined2 *)(iVar6 + 0x1f) = 0;
  *(undefined2 *)(iVar6 + 0x21) = 0;
  if (*(int *)(iVar6 + 0x23) != 0) {
    FREELIBRARY((undefined4 *)&DAT_1078_1030,(char)*(undefined2 *)(iVar6 + 0x23),uVar17);
    *(undefined2 *)(iVar6 + 0x23) = 0;
  }
  FUN_1030_169d(param_1,'\0');
  local_6 = 0xffff;
  puVar8 = (undefined4 *)FUN_1030_1b6d(param_1);
  puVar1 = (undefined2 *)((int)*puVar8 + 0x10);
  iVar4 = (*(code *)*puVar1)();
  local_14c = iVar4 - 1;
  if (SBORROW2(iVar4,1)) {
    local_14c = FUN_1070_2888(0x1030);
  }
  uVar3 = local_6;
  if (local_14c < 0x8000) {
    uVar18 = 0;
    while( true ) {
      pcVar11 = param_3;
      iVar4 = param_4;
      pcVar12 = param_7;
      iVar14 = param_8;
      pcVar15 = param_5;
      iVar16 = param_6;
      puVar8 = (undefined4 *)FUN_1030_1b6d(param_1);
      puVar1 = (undefined2 *)((int)*puVar8 + 0x14);
      uVar10 = (*(code *)*puVar1)();
      uVar5 = FUN_1030_1574(uVar10,pcVar11,iVar4,pcVar12,iVar14,pcVar15,iVar16);
      uVar3 = uVar18;
      if (((char)uVar5 != '\0') || (uVar3 = local_6, uVar18 == local_14c)) break;
      uVar18 = uVar18 + 1;
    }
  }
  local_6 = uVar3;
  if (local_6 == 0xffff) {
    puVar8 = (undefined4 *)*(undefined4 *)(iVar6 + 0xe);
    puVar1 = (undefined2 *)((int)*puVar8 + 0x10);
    local_6 = (*(code *)*puVar1)();
    puVar13 = (undefined1 *)CONCAT22(unaff_SS,local_25a);
    local_15a = param_7;
    local_158 = param_8;
    local_156 = 6;
    local_152 = param_3;
    local_150 = param_4;
    local_14e = 6;
    FUN_1070_0d16();
    uVar10 = FUN_1030_14ad(&UNK_1030_149e,'\x01',param_3,param_4,param_7,param_8,param_5,param_6);
    puVar2 = (undefined4 *)*(undefined4 *)(iVar6 + 0xe);
    puVar1 = (undefined2 *)((int)*puVar2 + 0x28);
    (*(code *)*puVar1)((undefined4 *)&DAT_1078_1030,(undefined4 *)puVar2,
                       (int)((ulong)puVar2 >> 0x10),uVar10,puVar13,puVar8);
  }
  *(uint *)(iVar6 + 0x12) = local_6;
  pcVar9 = FUN_1070_0a0a((char *)CONCAT22(param_6,param_5),(char *)CONCAT22(unaff_SS,local_14a));
  FUN_1070_0aba((char *)0xada,0x1078,(char *)pcVar9,(int)((ulong)pcVar9 >> 0x10));
  uVar17 = LOADLIBRARY();
  *(undefined2 *)(iVar6 + 0x23) = uVar17;
  if (*(uint *)(iVar6 + 0x23) < 0x11) {
    *(undefined2 *)(iVar6 + 0x23) = 0;
  }
  if (*(int *)(iVar6 + 0x23) != 0) {
    uVar10 = GETPROCADDRESS((undefined2 *)&DAT_1078_13b0,0xadf,0x1078);
    *(undefined2 *)(iVar6 + 0x1f) = (int)uVar10;
    *(undefined2 *)(iVar6 + 0x21) = (int)((ulong)uVar10 >> 0x10);
    if ((*(int *)(iVar6 + 0x21) != 0) && (*(int *)(iVar6 + 0x1d) == 0)) {
      iVar4 = (*(code *)*(undefined2 *)(iVar6 + 0x1f))((undefined2 *)&DAT_1078_13b0,0,0,0,local_46);
      uVar17 = GLOBALALLOC((undefined2 *)&DAT_1078_13b0,iVar4,iVar4 >> 0xf);
      *(undefined2 *)(iVar6 + 0x1d) = uVar17;
      if (*(int *)(iVar6 + 0x1d) != 0) {
        uVar3 = *(uint *)(iVar6 + 0x1d);
        local_4a = (ulong)uVar3 << 0x10;
        iVar4 = (*(code *)*(undefined2 *)(iVar6 + 0x1f))
                          ((undefined2 *)&DAT_1078_13b0,2,0,0,0,uVar3,param_3,param_4,param_7,
                           param_8,0,uVar3,*(undefined2 *)(iVar6 + 0x23),0);
        if (iVar4 < 0) {
          GLOBALFREE((undefined2 *)&DAT_1078_13b0,*(undefined2 *)(iVar6 + 0x1d));
          *(undefined2 *)(iVar6 + 0x1d) = 0;
        }
      }
    }
  }
  return;
}


