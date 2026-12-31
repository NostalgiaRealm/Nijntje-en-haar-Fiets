
/* ==== FUN_1058_3a90 @ 1058:3a90 ==== 
 * signature: undefined4 __stdcall16far FUN_1058_3a90(undefined4 param_1, int param_2)
 * body: 1058:3a90-1058:3b04
 */

undefined4 __stdcall16far FUN_1058_3a90(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int unaff_CS;
  undefined4 uVar4;
  undefined2 local_8;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0x92) == 0 && *(int *)(iVar2 + 0x94) == 0) {
    local_8 = 0;
  }
  else {
    local_8 = *(int *)((int)*(undefined4 *)(iVar2 + 0x92) + 8);
  }
  if (param_2 < local_8) {
    uVar4 = FUN_1068_0de7((undefined4 *)*(undefined4 *)(iVar2 + 0x92),param_2);
  }
  else {
    iVar1 = param_2 - local_8;
    if (SBORROW2(param_2,local_8)) {
      iVar1 = FUN_1070_2888(unaff_CS);
    }
    uVar4 = FUN_1068_0de7((undefined4 *)*(undefined4 *)(iVar2 + 0x96),iVar1);
  }
  return uVar4;
}


