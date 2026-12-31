
/* ==== FUN_1058_6861 @ 1058:6861 ==== 
 * signature: undefined __stdcall16far FUN_1058_6861(undefined4 param_1, undefined4 * param_2)
 * body: 1058:6861-1058:68dc
 */

void __stdcall16far FUN_1058_6861(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  int unaff_CS;
  undefined4 uVar5;
  undefined2 local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (*(int *)(iVar3 + 0x9a) != 0 || *(int *)(iVar3 + 0x9c) != 0) {
    iVar1 = *(int *)((int)*(undefined4 *)(iVar3 + 0x9a) + 8);
    uVar2 = iVar1 - 1;
    if (SBORROW2(iVar1,1)) {
      uVar2 = FUN_1070_2888(unaff_CS);
    }
    if (uVar2 < 0x8000) {
      local_4 = 0;
      while( true ) {
        uVar5 = FUN_1068_0de7((undefined4 *)*(undefined4 *)(iVar3 + 0x9a),local_4);
        FUN_1068_0c26(param_2,(int)uVar5,(int)((ulong)uVar5 >> 0x10));
        FUN_1058_6861(uVar5,param_2);
        if (local_4 == uVar2) break;
        local_4 = local_4 + 1;
      }
    }
  }
  return;
}


