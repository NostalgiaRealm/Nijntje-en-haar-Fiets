
/* ==== FUN_1068_4225 @ 1068:4225 ==== 
 * signature: undefined __stdcall16far FUN_1068_4225(undefined4 param_1, undefined4 * param_2)
 * body: 1068:4225-1068:4314
 */

void __stdcall16far FUN_1068_4225(undefined4 param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  byte *pbVar6;
  byte local_108 [254];
  uint local_a;
  undefined4 *local_8;
  uint local_4;
  
  pbVar6 = (byte *)CONCAT22(unaff_SS,local_108);
  FUN_1070_3b32(*param_2,pbVar6);
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  FUN_1068_4a7d(param_1,pbVar6);
  pbVar6 = (byte *)CONCAT22(unaff_SS,local_108);
  FUN_1068_504d(param_2,pbVar6);
  FUN_1068_4a7d(param_1,pbVar6);
  FUN_1068_4474(param_1,param_2);
  FUN_1068_445b(param_1);
  puVar1 = (undefined2 *)((int)*param_2 + 0x24);
  (*(code *)*puVar1)(0x1068,param_2,param_1);
  if (((int)((ulong)param_2 >> 0x10) == *(int *)(iVar4 + 0x14)) &&
     ((undefined4 *)param_2 == (undefined4 *)*(int *)(iVar4 + 0x12))) {
    iVar3 = FUN_1068_51a0(*(undefined4 *)(iVar4 + 0x12));
    local_a = iVar3 - 1;
    if (SBORROW2(iVar3,1)) {
      local_a = FUN_1070_2888(0x1068);
    }
    if (local_a < 0x8000) {
      local_4 = 0;
      while( true ) {
        local_8 = (undefined4 *)FUN_1068_5169(*(undefined4 *)(iVar4 + 0x12),local_4);
        puVar1 = (undefined2 *)((int)*local_8 + 0xc);
        cVar2 = (*(code *)*puVar1)(0x1068,(undefined4 *)local_8,(int)((ulong)local_8 >> 0x10));
        if (cVar2 == '\0') {
          FUN_1068_41fc(iVar4,uVar5,local_8);
        }
        if (local_4 == local_a) break;
        local_4 = local_4 + 1;
      }
    }
  }
  FUN_1068_445b(param_1);
  return;
}


