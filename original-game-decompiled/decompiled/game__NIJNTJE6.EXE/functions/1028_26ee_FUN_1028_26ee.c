
/* ==== FUN_1028_26ee @ 1028:26ee ==== 
 * signature: undefined __stdcall16far FUN_1028_26ee(undefined4 * param_1)
 * body: 1028:26ee-1028:287d;1028:2881-1028:296d
 */

void __stdcall16far FUN_1028_26ee(undefined4 *param_1)

{
  undefined2 uVar1;
  char cVar2;
  int iVar3;
  char cVar6;
  uint uVar4;
  uint uVar5;
  char cVar7;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  undefined4 uVar11;
  ulong uVar12;
  undefined4 uVar13;
  int local_e;
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  uint local_6;
  char cVar8;
  
  local_6 = 0x26f9;
  FUN_1070_288e();
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  puVar9 = (undefined4 *)param_1;
  FUN_1028_1993(param_1);
  *(undefined2 *)((int)puVar9 + 0x1a5) = 0;
  *(undefined2 *)((int)puVar9 + 0x1a7) = 0;
  if (*(char *)((int)puVar9 + 0x1ab) == '\0') {
    *(undefined2 *)((int)puVar9 + 0x1a5) = 2;
    *(undefined2 *)((int)puVar9 + 0x1a7) = 0;
  }
  else {
    if (*(char *)((int)puVar9 + 0x1a9) != '\0') {
      *(undefined2 *)((int)puVar9 + 0x1a5) = 2;
      *(undefined2 *)((int)puVar9 + 0x1a7) = 0;
    }
    *(undefined1 *)((int)puVar9 + 0x1ab) = 0;
  }
  if (*(char *)(puVar9 + 0x6b) != '\0') {
    if (*(char *)((int)puVar9 + 0x1aa) != '\0') {
      uVar1 = *(undefined2 *)((int)puVar9 + 0x1a7);
      *(uint *)((int)puVar9 + 0x1a5) = *(uint *)((int)puVar9 + 0x1a5) | 1;
      *(undefined2 *)((int)puVar9 + 0x1a7) = uVar1;
    }
    *(undefined1 *)(puVar9 + 0x6b) = 0;
  }
  uVar4 = *(uint *)((int)puVar9 + 0x1a5);
  uVar1 = *(undefined2 *)((int)puVar9 + 0x1a7);
  cVar2 = FUN_1028_33ec(param_1);
  uVar12 = (ulong)local_6;
  if (cVar2 == '\n') {
    uVar13 = FUN_1028_3384(param_1);
    uVar11 = FUN_1028_3384(param_1);
    uVar12 = FUN_1028_2d08(param_1,(uint)uVar11 & 0xff);
    iVar3 = FUN_1028_3315(param_1);
    local_c = (int)(uVar12 >> 0x10);
    local_e = (int)uVar12;
    cVar6 = (char)((ulong)uVar13 >> 8);
    cVar7 = (char)(uVar12 >> 8);
    cVar2 = (char)((ulong)uVar13 >> 0x10);
    cVar8 = (char)(uVar12 >> 0x10);
    if ((char)iVar3 == '\x02') {
      if ((((char)uVar13 == '\x01') || (cVar6 != cVar7)) || (cVar2 != cVar8)) {
        FUN_1028_2d6d(param_1,local_e,local_c);
      }
      else {
        uVar13 = FUN_1028_3384(param_1);
        uVar4 = (uint)uVar13 & 0xff;
        iVar3 = uVar4 - 1;
        if (SBORROW2(uVar4,1)) {
          iVar3 = FUN_1070_2888(0x1028);
        }
        uVar13 = FUN_1028_2d08(param_1,iVar3);
        FUN_1028_2d6d(param_1,(int)uVar13,(int)((ulong)uVar13 >> 0x10));
      }
      FUN_1028_1e99(param_1);
      *(undefined1 *)((int)puVar9 + 0x176) = 0;
      return;
    }
    if ((((char)uVar13 != '\x01') && (cVar6 == cVar7)) && (cVar2 == cVar8)) {
      uVar13 = FUN_1028_3384(param_1);
      uVar5 = (uint)uVar13 & 0xff;
      iVar3 = uVar5 - 1;
      if (SBORROW2(uVar5,1)) {
        iVar3 = FUN_1070_2888(0x1028);
      }
      uVar12 = FUN_1028_2d08(param_1,iVar3);
    }
    *(uint *)((int)puVar9 + 0x1a5) = uVar4 | 8;
    *(undefined2 *)((int)puVar9 + 0x1a7) = uVar1;
  }
  else {
    *(uint *)((int)puVar9 + 0x1a5) = uVar4 | 0x100;
    *(undefined2 *)((int)puVar9 + 0x1a7) = uVar1;
  }
  local_6 = (uint)uVar12;
  local_a = FUN_1058_64ed(param_1);
  local_8 = 0;
  uVar13 = MCISENDCOMMAND(0x1058,&local_a,unaff_SS,*(undefined2 *)((int)puVar9 + 0x1a5),
                          *(undefined2 *)((int)puVar9 + 0x1a7),0x807);
  *(undefined2 *)((int)puVar9 + 0x1be) = (int)uVar13;
  *(int *)(puVar9 + 0x70) = (int)((ulong)uVar13 >> 0x10);
  return;
}


