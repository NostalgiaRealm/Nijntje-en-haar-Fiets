
/* ==== FUN_1028_24a7 @ 1028:24a7 ==== 
 * signature: undefined __stdcall16far FUN_1028_24a7(undefined4 * param_1)
 * body: 1028:24a7-1028:2602;1028:2606-1028:26ed
 */

void __stdcall16far FUN_1028_24a7(undefined4 *param_1)

{
  undefined2 uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  ulong uVar9;
  undefined4 uVar10;
  undefined2 local_a;
  undefined2 local_8;
  uint local_6;
  
  local_6 = 0x24b2;
  FUN_1070_288e();
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar6 = (undefined4 *)param_1;
  FUN_1028_1993(param_1);
  *(undefined2 *)((int)puVar6 + 0x1a5) = 0;
  *(undefined2 *)((int)puVar6 + 0x1a7) = 0;
  if (*(char *)((int)puVar6 + 0x1ab) == '\0') {
    *(undefined2 *)((int)puVar6 + 0x1a5) = 2;
    *(undefined2 *)((int)puVar6 + 0x1a7) = 0;
  }
  else {
    if (*(char *)((int)puVar6 + 0x1a9) != '\0') {
      *(undefined2 *)((int)puVar6 + 0x1a5) = 2;
      *(undefined2 *)((int)puVar6 + 0x1a7) = 0;
    }
    *(undefined1 *)((int)puVar6 + 0x1ab) = 0;
  }
  if (*(char *)(puVar6 + 0x6b) != '\0') {
    if (*(char *)((int)puVar6 + 0x1aa) != '\0') {
      uVar1 = *(undefined2 *)((int)puVar6 + 0x1a7);
      *(uint *)((int)puVar6 + 0x1a5) = *(uint *)((int)puVar6 + 0x1a5) | 1;
      *(undefined2 *)((int)puVar6 + 0x1a7) = uVar1;
    }
    *(undefined1 *)(puVar6 + 0x6b) = 0;
  }
  uVar4 = *(uint *)((int)puVar6 + 0x1a5);
  uVar1 = *(undefined2 *)((int)puVar6 + 0x1a7);
  cVar2 = FUN_1028_33ec(param_1);
  uVar9 = (ulong)local_6;
  if (cVar2 == '\n') {
    iVar3 = FUN_1028_3315(param_1);
    if ((char)iVar3 == '\x02') {
      uVar10 = FUN_1028_32a3(param_1);
      uVar8 = FUN_1028_3384(param_1);
      if (((int)((ulong)uVar10 >> 0x10) == 0) && (((uint)uVar8 & 0xff) == (uint)uVar10)) {
        uVar10 = FUN_1028_32a3(param_1);
        uVar10 = FUN_1028_2d08(param_1,(int)uVar10);
        FUN_1028_2d6d(param_1,(int)uVar10,(int)((ulong)uVar10 >> 0x10));
      }
      else {
        uVar10 = FUN_1028_3384(param_1);
        uVar4 = (uint)uVar10 & 0xff;
        iVar3 = uVar4 + 1;
        if (SCARRY2(uVar4,1)) {
          iVar3 = FUN_1070_2888(0x1028);
        }
        uVar10 = FUN_1028_2d08(param_1,iVar3);
        FUN_1028_2d6d(param_1,(int)uVar10,(int)((ulong)uVar10 >> 0x10));
      }
      FUN_1028_1e99(param_1);
      *(undefined1 *)((int)puVar6 + 0x176) = 0;
      return;
    }
    uVar10 = FUN_1028_32a3(param_1);
    uVar8 = FUN_1028_3384(param_1);
    if (((int)((ulong)uVar10 >> 0x10) == 0) && (((uint)uVar8 & 0xff) == (uint)uVar10)) {
      uVar10 = FUN_1028_32a3(param_1);
      uVar9 = FUN_1028_2d08(param_1,(int)uVar10);
    }
    else {
      uVar10 = FUN_1028_3384(param_1);
      uVar5 = (uint)uVar10 & 0xff;
      iVar3 = uVar5 + 1;
      if (SCARRY2(uVar5,1)) {
        iVar3 = FUN_1070_2888(0x1028);
      }
      uVar9 = FUN_1028_2d08(param_1,iVar3);
    }
    *(uint *)((int)puVar6 + 0x1a5) = uVar4 | 8;
    *(undefined2 *)((int)puVar6 + 0x1a7) = uVar1;
  }
  else {
    *(uint *)((int)puVar6 + 0x1a5) = uVar4 | 0x200;
    *(undefined2 *)((int)puVar6 + 0x1a7) = uVar1;
  }
  local_6 = (uint)uVar9;
  local_a = FUN_1058_64ed(param_1);
  local_8 = 0;
  uVar10 = MCISENDCOMMAND(0x1058,&local_a,unaff_SS,*(undefined2 *)((int)puVar6 + 0x1a5),
                          *(undefined2 *)((int)puVar6 + 0x1a7),0x807);
  *(undefined2 *)((int)puVar6 + 0x1be) = (int)uVar10;
  *(int *)(puVar6 + 0x70) = (int)((ulong)uVar10 >> 0x10);
  return;
}


