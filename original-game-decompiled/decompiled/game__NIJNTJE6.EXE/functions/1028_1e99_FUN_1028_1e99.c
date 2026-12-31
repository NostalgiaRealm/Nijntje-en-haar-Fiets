
/* ==== FUN_1028_1e99 @ 1028:1e99 ==== 
 * signature: undefined __stdcall16far FUN_1028_1e99(undefined4 * param_1)
 * body: 1028:1e99-1028:202c
 */

void __stdcall16far FUN_1028_1e99(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  long lVar5;
  undefined2 uVar6;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  
  local_6 = 0x1ea4;
  FUN_1070_288e();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  FUN_1028_1993(param_1);
  if (*(char *)((int)puVar2 + 0x2cd) != '\0') {
    uVar4 = FUN_1028_3231(param_1);
    uVar1 = (undefined2)uVar4;
    uVar6 = (undefined2)((ulong)uVar4 >> 0x10);
    lVar5 = FUN_1028_3384(param_1);
    if (((lVar5 == CONCAT22(uVar6,uVar1)) && (*(char *)((int)puVar2 + 0x1ad) == '\0')) &&
       (*(char *)((int)puVar2 + 0x1ae) == '\0')) {
      FUN_1028_2cc7(param_1);
    }
  }
  *(undefined2 *)((int)puVar2 + 0x1a5) = 0;
  *(undefined2 *)((int)puVar2 + 0x1a7) = 0;
  if (*(char *)(puVar2 + 0x6b) == '\0') {
    *(undefined2 *)((int)puVar2 + 0x1a5) = 1;
    *(undefined2 *)((int)puVar2 + 0x1a7) = 0;
  }
  else {
    if (*(char *)((int)puVar2 + 0x1aa) != '\0') {
      *(undefined2 *)((int)puVar2 + 0x1a5) = 1;
      *(undefined2 *)((int)puVar2 + 0x1a7) = 0;
    }
    *(undefined1 *)(puVar2 + 0x6b) = 0;
  }
  if (*(char *)((int)puVar2 + 0x1ab) != '\0') {
    if (*(char *)((int)puVar2 + 0x1a9) != '\0') {
      uVar6 = *(undefined2 *)((int)puVar2 + 0x1a7);
      *(uint *)((int)puVar2 + 0x1a5) = *(uint *)((int)puVar2 + 0x1a5) | 2;
      *(undefined2 *)((int)puVar2 + 0x1a7) = uVar6;
    }
    *(undefined1 *)((int)puVar2 + 0x1ab) = 0;
  }
  if (*(char *)((int)puVar2 + 0x1ad) != '\0') {
    uVar6 = *(undefined2 *)((int)puVar2 + 0x1a7);
    *(uint *)((int)puVar2 + 0x1a5) = *(uint *)((int)puVar2 + 0x1a5) | 4;
    *(undefined2 *)((int)puVar2 + 0x1a7) = uVar6;
    local_a = *(undefined2 *)((int)puVar2 + 0x1b6);
    local_8 = *(undefined2 *)(puVar2 + 0x6e);
    *(undefined1 *)((int)puVar2 + 0x1ad) = 0;
  }
  if (*(char *)((int)puVar2 + 0x1ae) != '\0') {
    uVar6 = *(undefined2 *)((int)puVar2 + 0x1a7);
    *(uint *)((int)puVar2 + 0x1a5) = *(uint *)((int)puVar2 + 0x1a5) | 8;
    *(undefined2 *)((int)puVar2 + 0x1a7) = uVar6;
    local_6 = *(undefined2 *)((int)puVar2 + 0x1b2);
    *(undefined1 *)((int)puVar2 + 0x1ae) = 0;
  }
  local_e = FUN_1058_64ed(param_1);
  local_c = 0;
  uVar4 = MCISENDCOMMAND(0x1058,&local_e,unaff_SS,*(undefined2 *)((int)puVar2 + 0x1a5),
                         *(undefined2 *)((int)puVar2 + 0x1a7),0x806);
  *(undefined2 *)((int)puVar2 + 0x1be) = (int)uVar4;
  *(int *)(puVar2 + 0x70) = (int)((ulong)uVar4 >> 0x10);
  return;
}


