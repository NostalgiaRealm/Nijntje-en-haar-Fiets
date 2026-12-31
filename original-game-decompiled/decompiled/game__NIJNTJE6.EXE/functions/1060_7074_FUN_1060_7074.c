
/* ==== FUN_1060_7074 @ 1060:7074 ==== 
 * signature: undefined __stdcall16far FUN_1060_7074(undefined4 param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 1060:7074-1060:7131
 */

void __stdcall16far
FUN_1060_7074(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  int unaff_CS;
  undefined2 unaff_SS;
  int *piVar7;
  uint local_4;
  
  iVar5 = (int)param_1;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  if (DAT_1078_0c46 == 0) {
    if (*(int *)(iVar5 + 0x1a) != 0) {
      SENDMESSAGE(unaff_CS,&param_2,unaff_SS,1,0xf20);
    }
  }
  else {
    iVar1 = *(int *)((int)*(undefined4 *)(iVar5 + 0x5b) + 8);
    uVar3 = iVar1 - 1;
    if (SBORROW2(iVar1,1)) {
      uVar3 = FUN_1070_2888(unaff_CS);
    }
    if (uVar3 < 0x8000) {
      local_4 = 0;
      while( true ) {
        piVar7 = (int *)FUN_1068_0de7((undefined4 *)*(undefined4 *)(iVar5 + 0x5b),local_4);
        uVar4 = (undefined2)((ulong)piVar7 >> 0x10);
        piVar2 = (int *)piVar7;
        if ((((piVar2[1] == param_3) && (*piVar7 == param_2)) && (piVar2[3] == param_5)) &&
           (piVar2[2] == param_4)) break;
        if (local_4 == uVar3) {
          return;
        }
        local_4 = local_4 + 1;
      }
      FUN_1070_25e6();
      FUN_1068_0c8f((undefined4 *)*(undefined4 *)(iVar5 + 0x5b),local_4);
    }
  }
  return;
}


