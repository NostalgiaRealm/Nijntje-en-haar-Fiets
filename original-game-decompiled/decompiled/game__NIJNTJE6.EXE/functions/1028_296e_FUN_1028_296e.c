
/* ==== FUN_1028_296e @ 1028:296e ==== 
 * signature: undefined __stdcall16far FUN_1028_296e(undefined4 * param_1)
 * body: 1028:296e-1028:2aaf
 */

void __stdcall16far FUN_1028_296e(undefined4 *param_1)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  long lVar6;
  undefined2 uVar7;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  
  local_6 = 0x2979;
  FUN_1070_288e();
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  FUN_1028_1993(param_1);
  if (*(char *)(puVar3 + 0x69) != '\0') {
    if (*(char *)((int)puVar3 + 0x2cd) != '\0') {
      uVar5 = FUN_1028_3231(param_1);
      uVar2 = (undefined2)uVar5;
      uVar7 = (undefined2)((ulong)uVar5 >> 0x10);
      lVar6 = FUN_1028_3384(param_1);
      if (lVar6 == CONCAT22(uVar7,uVar2)) {
        FUN_1028_2cc7(param_1);
      }
    }
    *(undefined2 *)((int)puVar3 + 0x1a5) = 0;
    *(undefined2 *)((int)puVar3 + 0x1a7) = 0;
    if (*(char *)((int)puVar3 + 0x1ab) == '\0') {
      *(undefined2 *)((int)puVar3 + 0x1a5) = 2;
      *(undefined2 *)((int)puVar3 + 0x1a7) = 0;
    }
    else {
      if (*(char *)((int)puVar3 + 0x1a9) != '\0') {
        *(undefined2 *)((int)puVar3 + 0x1a5) = 2;
        *(undefined2 *)((int)puVar3 + 0x1a7) = 0;
      }
      *(undefined1 *)((int)puVar3 + 0x1ab) = 0;
    }
    if (*(char *)(puVar3 + 0x6b) != '\0') {
      if (*(char *)((int)puVar3 + 0x1aa) != '\0') {
        uVar7 = *(undefined2 *)((int)puVar3 + 0x1a7);
        *(uint *)((int)puVar3 + 0x1a5) = *(uint *)((int)puVar3 + 0x1a5) | 1;
        *(undefined2 *)((int)puVar3 + 0x1a7) = uVar7;
      }
      *(undefined1 *)(puVar3 + 0x6b) = 0;
    }
    uVar1 = *(uint *)((int)puVar3 + 0x1a7);
    *(undefined2 *)((int)puVar3 + 0x1a5) = *(undefined2 *)((int)puVar3 + 0x1a5);
    *(uint *)((int)puVar3 + 0x1a7) = uVar1 | 2;
    local_6 = *(undefined2 *)((int)puVar3 + 0x1ba);
    local_a = FUN_1058_64ed(param_1);
    local_8 = 0;
    uVar5 = MCISENDCOMMAND(0x1058,&local_a,unaff_SS,*(undefined2 *)((int)puVar3 + 0x1a5),
                           *(undefined2 *)((int)puVar3 + 0x1a7),0x80e);
    *(undefined2 *)((int)puVar3 + 0x1be) = (int)uVar5;
    *(int *)(puVar3 + 0x70) = (int)((ulong)uVar5 >> 0x10);
  }
  return;
}


