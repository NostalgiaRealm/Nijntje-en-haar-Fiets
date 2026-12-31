
/* ==== FUN_1068_463f @ 1068:463f ==== 
 * signature: undefined __stdcall16near FUN_1068_463f(int param_1, uint param_2, uint param_3, int param_4, int param_5)
 * body: 1068:463f-1068:46bd;1068:46c0-1068:46e1
 */

void FUN_1068_463f(int param_1,uint param_2,uint param_3,int param_4,int param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  int unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar5;
  byte local_46 [66];
  uint local_4;
  
  uVar2 = *(int *)((undefined4 *)DAT_1078_0b12 + 2) - 1;
  if (SBORROW2(*(int *)((undefined4 *)DAT_1078_0b12 + 2),1)) {
    uVar2 = FUN_1070_2888(unaff_CS);
  }
  if (uVar2 < 0x8000) {
    local_4 = 0;
    while( true ) {
      uVar5 = FUN_1068_0de7(DAT_1078_0b12,local_4);
      uVar4 = (undefined2)((ulong)uVar5 >> 0x10);
      iVar3 = (int)uVar5;
      if ((param_5 == *(int *)(iVar3 + 6)) && (param_4 == *(int *)(iVar3 + 4))) break;
      if (local_4 == uVar2) goto LAB_1068_46ca;
      local_4 = local_4 + 1;
    }
    cVar1 = (*(code *)*(undefined2 *)(iVar3 + 0xc))(0x1068,0x40,local_46);
    if (cVar1 != '\0') {
      FUN_1068_4346(*(undefined4 *)(param_1 + 6),(byte *)CONCAT22(unaff_SS,local_46));
      return;
    }
  }
LAB_1068_46ca:
  FUN_1068_43a6(*(undefined4 *)(param_1 + 6),param_2,param_3);
  return;
}


