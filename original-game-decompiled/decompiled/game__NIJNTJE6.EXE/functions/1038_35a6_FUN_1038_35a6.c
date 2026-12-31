
/* ==== FUN_1038_35a6 @ 1038:35a6 ==== 
 * signature: undefined __stdcall16far FUN_1038_35a6(undefined4 * param_1, undefined4 param_2)
 * body: 1038:35a6-1038:37ee
 */

void __stdcall16far FUN_1038_35a6(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  byte *pbVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  undefined2 uVar13;
  undefined1 local_120 [8];
  byte local_118 [248];
  undefined4 local_20 [2];
  int local_18;
  undefined1 local_16 [8];
  int local_e [4];
  char local_6;
  char local_5;
  char local_4;
  char local_3;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  FUN_1050_21f7(puVar4[0x38],*(int *)(iVar3 + 0xc));
  local_3 = (*(uint *)(iVar3 + 8) & 1) != 0;
  local_4 = (*(uint *)(iVar3 + 8) & 0x10) != 0;
  if (*(char *)((int)puVar4 + 0x2a) == '\0') {
    local_6 = '\x01';
  }
  else if ((bool)local_3) {
    local_6 = '\x02';
  }
  else {
    local_6 = '\0';
  }
  if (((*(char *)(puVar4 + 0x3a) == '\0') && (DAT_1078_1100 != '\0')) ||
     (*(char *)(puVar4 + 0x3a) == '\x02')) {
    local_5 = '\x01';
  }
  else {
    local_5 = '\0';
  }
  FUN_1050_2057(puVar4[0x38]);
  if (local_5 != '\0') {
    if ((local_4 == '\0') && (*(char *)((int)puVar4 + 0xef) == '\0')) {
      FUN_1050_123b(*(undefined4 *)((int)puVar4[0x38] + 7),0);
    }
    else {
      FUN_1050_123b(*(undefined4 *)((int)puVar4[0x38] + 7),1);
    }
  }
  if (local_5 == '\0') {
    local_18 = 2;
  }
  else {
    local_18 = 1;
  }
  uVar5 = *(undefined2 *)((int)puVar4 + 0xe2);
  puVar12 = *(undefined1 **)(puVar4 + 0x38);
  puVar11 = local_20;
  puVar1 = (undefined2 *)((int)*param_1 + 0x34);
  uVar10 = unaff_SS;
  puVar9 = param_1;
  (*(code *)*puVar1)();
  if ((local_4 == '\0') && (*(char *)((int)puVar4 + 0xef) == '\0')) {
    cVar2 = '\0';
  }
  else {
    cVar2 = '\x01';
  }
  FUN_1038_1248(cVar2,local_3,local_5 == '\0',*(char *)(puVar4 + 0x3a),local_18,(undefined1 *)puVar9
                ,(undefined4 *)CONCAT22(uVar10,puVar11),(undefined1 *)CONCAT22(uVar5,puVar12));
  FUN_1070_32c3(8,(undefined1 *)CONCAT22(unaff_SS,local_e),(undefined1 *)CONCAT22(uVar5,puVar12));
  puVar12 = local_120;
  uVar5 = *(undefined2 *)((int)puVar4 + 0xe2);
  puVar11 = *(undefined4 **)(puVar4 + 0x38);
  piVar8 = local_e;
  pbVar7 = (byte *)CONCAT22(unaff_SS,local_118);
  uVar10 = unaff_SS;
  uVar13 = unaff_SS;
  FUN_1058_1e00(param_1,pbVar7);
  FUN_1038_2a19(puVar4[0x39],local_6,*(int *)((int)puVar4 + 0xeb),*(int *)((int)puVar4 + 0xed),
                *(byte *)((int)puVar4 + 0xea),pbVar7,(int *)CONCAT22(uVar10,piVar8),puVar11,uVar5,
                (undefined1 *)CONCAT22(uVar13,puVar12));
  FUN_1070_32c3(8,(undefined1 *)CONCAT22(unaff_SS,local_16),(undefined1 *)CONCAT22(uVar13,puVar12));
  if (local_4 != '\0') {
    uVar5 = 0x1050;
    FUN_1050_168c(*(undefined4 *)((int)puVar4[0x38] + 0xf),0xfff0,0xffff);
    if (local_5 != '\0') {
      uVar5 = 0x1070;
      FUN_1070_32c3(8,(undefined1 *)CONCAT22(unaff_SS,local_16),
                    (undefined1 *)CONCAT22(unaff_SS,local_e));
    }
    if (local_5 == '\0') {
      INFLATERECT(uVar5,1,1,local_16);
    }
    else {
      INFLATERECT(uVar5,0xfffe,0xfffe,local_16);
      if (local_3 != '\0') {
        OFFSETRECT((undefined2 *)&DAT_1078_13b0,0xffff,0xffff,local_16);
      }
    }
    FUN_1050_216c((undefined4 *)puVar4[0x38]);
    DRAWFOCUSRECT(0x1050,local_16,unaff_SS);
  }
  FUN_1050_21f7(puVar4[0x38],0);
  return;
}


