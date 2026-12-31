
/* ==== FUN_1050_4083 @ 1050:4083 ==== 
 * signature: undefined __stdcall16far FUN_1050_4083(undefined4 param_1, uint * param_2, int param_3)
 * body: 1050:4083-1050:40df
 */

void __stdcall16far FUN_1050_4083(undefined4 param_1,uint *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined2 uVar4;
  int unaff_CS;
  undefined2 local_4;
  
  *param_2 = 0xffff;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = *(int *)((int)param_1 + 8);
  uVar3 = iVar1 - 1;
  if (SBORROW2(iVar1,1)) {
    uVar3 = FUN_1070_2888(unaff_CS);
  }
  if (uVar3 < 0x8000) {
    local_4 = 0;
    while (uVar2 = *(undefined4 *)((int)param_1 + 4), *(int *)((int)uVar2 + local_4 * 4) != param_3)
    {
      if (local_4 == uVar3) {
        return;
      }
      local_4 = local_4 + 1;
    }
    *param_2 = local_4;
  }
  return;
}


