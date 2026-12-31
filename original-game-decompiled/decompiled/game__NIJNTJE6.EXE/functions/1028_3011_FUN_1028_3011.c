
/* ==== FUN_1028_3011 @ 1028:3011 ==== 
 * signature: undefined __stdcall16far FUN_1028_3011(undefined4 param_1)
 * body: 1028:3011-1028:3230
 */

void __stdcall16far FUN_1028_3011(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  int local_26;
  int local_24;
  int local_22;
  int local_20;
  undefined1 local_1e [4];
  undefined1 local_1a [8];
  int local_12;
  int local_10;
  undefined1 local_e [4];
  int local_a;
  int local_8;
  undefined2 local_6;
  
  local_6 = 0x301c;
  FUN_1070_288e();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  *(undefined2 *)(iVar2 + 0x1a5) = 0x102;
  *(undefined2 *)(iVar2 + 0x1a7) = 0;
  local_6 = 8;
  MCISENDCOMMAND();
  *(undefined1 *)(iVar2 + 0x1a0) = (undefined1)local_a;
  if (*(char *)(iVar2 + 0x1a0) != '\0') {
    *(byte *)(iVar2 + 0x19f) = *(byte *)(iVar2 + 0x19f) | 4;
  }
  local_6 = 1;
  MCISENDCOMMAND((undefined2 *)&DAT_1078_13b0,local_e,unaff_SS,*(undefined2 *)(iVar2 + 0x1a5),
                 *(undefined2 *)(iVar2 + 0x1a7),0x80b);
  *(undefined1 *)(iVar2 + 0x1a3) = (undefined1)local_a;
  if (*(char *)(iVar2 + 0x1a3) != '\0') {
    *(byte *)(iVar2 + 0x19f) = *(byte *)(iVar2 + 0x19f) | 8;
  }
  local_6 = 7;
  MCISENDCOMMAND();
  *(undefined1 *)(iVar2 + 0x1a2) = (undefined1)local_a;
  if (*(char *)(iVar2 + 0x1a2) != '\0') {
    *(byte *)(iVar2 + 0x19f) = *(byte *)(iVar2 + 0x19f) | 2;
  }
  local_6 = 3;
  MCISENDCOMMAND((undefined2 *)&DAT_1078_13b0,local_e,unaff_SS,*(undefined2 *)(iVar2 + 0x1a5),
                 *(undefined2 *)(iVar2 + 0x1a7),0x80b);
  *(undefined1 *)(iVar2 + 0x1a4) = (undefined1)local_a;
  if (*(char *)(iVar2 + 0x1a4) != '\0') {
    *(byte *)(iVar2 + 0x19f) = *(byte *)(iVar2 + 0x19f) | 0x10;
  }
  local_6 = 4;
  MCISENDCOMMAND((undefined2 *)&DAT_1078_13b0,local_e,unaff_SS,*(undefined2 *)(iVar2 + 0x1a5),
                 *(undefined2 *)(iVar2 + 0x1a7),0x80b);
  local_12 = local_a;
  local_10 = local_8;
  if (((((local_8 == 0) && (local_a == 0x207)) || ((local_8 == 0 && (local_a == 0x208)))) ||
      ((local_8 == 0 && (local_a == 0x203)))) || ((local_8 == 0 && (local_a == 0x201)))) {
    *(undefined1 *)(iVar2 + 0x1a1) = 1;
  }
  if (*(char *)(iVar2 + 0x1a1) != '\0') {
    *(byte *)(iVar2 + 0x19f) = *(byte *)(iVar2 + 0x19f) | 1;
  }
  *(undefined2 *)(iVar2 + 0x1a5) = 0;
  *(undefined2 *)(iVar2 + 0x1a7) = 2;
  uVar4 = MCISENDCOMMAND((undefined2 *)&DAT_1078_13b0,local_1e,unaff_SS,
                         *(undefined2 *)(iVar2 + 0x1a5),*(undefined2 *)(iVar2 + 0x1a7),0x843);
  *(undefined2 *)(iVar2 + 0x1be) = (int)uVar4;
  *(undefined2 *)(iVar2 + 0x1c0) = (int)((ulong)uVar4 >> 0x10);
  FUN_1070_32c3(8,(undefined1 *)CONCAT22(unaff_SS,&local_26),
                (undefined1 *)CONCAT22(unaff_SS,local_1a));
  iVar1 = local_22 - local_26;
  if (SBORROW2(local_22,local_26)) {
    iVar1 = FUN_1070_2888(0x1070);
  }
  *(int *)(iVar2 + 0x1c7) = iVar1;
  iVar1 = local_20 - local_24;
  if (SBORROW2(local_20,local_24)) {
    iVar1 = FUN_1070_2888(0x1070);
  }
  *(int *)(iVar2 + 0x1c9) = iVar1;
  return;
}


