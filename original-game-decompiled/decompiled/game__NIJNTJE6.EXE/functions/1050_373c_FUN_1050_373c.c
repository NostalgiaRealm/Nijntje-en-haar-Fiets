
/* ==== FUN_1050_373c @ 1050:373c ==== 
 * signature: undefined __stdcall16near FUN_1050_373c(int param_1, undefined2 * param_2)
 * body: 1050:373c-1050:3856
 */

void FUN_1050_373c(int param_1,undefined2 *param_2)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined1 local_10 [2];
  int local_e;
  int local_c;
  byte local_8;
  byte local_7;
  
  GETOBJECT(unaff_CS,local_10,unaff_SS,0xe);
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  puVar5 = (undefined2 *)param_2;
  *param_2 = 0x28;
  puVar5[1] = 0;
  puVar5[2] = local_e;
  puVar5[3] = local_e >> 0xf;
  puVar5[4] = local_c;
  puVar5[5] = local_c >> 0xf;
  if (param_1 == 0) {
    uVar1 = (long)(int)(uint)local_7 * (long)(int)(uint)local_8;
    if ((long)(int)uVar1 != uVar1) {
      uVar2 = FUN_1070_2888(0x13b0);
      uVar1 = (ulong)uVar2;
    }
    puVar5[7] = (int)uVar1;
  }
  else if (param_1 == 2) {
    puVar5[7] = 1;
  }
  else if (param_1 == 0x10) {
    puVar5[7] = 4;
  }
  else if (param_1 == 0x100) {
    puVar5[7] = 8;
  }
  puVar5[6] = 1;
  puVar5[0xc] = 0;
  puVar5[0xd] = 0;
  puVar5[0xe] = 0;
  puVar5[0xf] = 0;
  puVar5[0x10] = 0;
  puVar5[0x11] = 0;
  puVar5[0x12] = 0;
  puVar5[0x13] = 0;
  puVar5[8] = 0;
  puVar5[9] = 0;
  if ((*(char *)(puVar5 + 7) == '\x10') || (*(char *)(puVar5 + 7) == ' ')) {
    puVar5[7] = 0x18;
  }
  iVar3 = 0;
  uVar2 = FUN_1070_3404();
  uVar7 = FUN_1050_2f78(uVar2,iVar3);
  uVar4 = (undefined2)((ulong)uVar7 >> 0x10);
  iVar3 = FUN_1070_3404();
  puVar5[10] = iVar3;
  puVar5[0xb] = uVar4;
  return;
}


