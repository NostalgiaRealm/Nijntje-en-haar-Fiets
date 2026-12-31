
/* ==== FUN_1060_5d5b @ 1060:5d5b ==== 
 * signature: undefined __stdcall16far FUN_1060_5d5b(undefined4 param_1, int param_2, int param_3)
 * body: 1060:5d5b-1060:5da0
 */

void __stdcall16far FUN_1060_5d5b(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1068_0fed((undefined4 *)*(undefined4 *)((int)param_1 + 0x22),param_2,param_3);
  uVar1 = *(undefined4 *)((int)param_1 + 0x22);
  if ((*(int *)((int)uVar1 + 8) == 0) &&
     (uVar3 = (undefined2)((ulong)DAT_1078_111e >> 0x10), iVar2 = (int)DAT_1078_111e,
     *(int *)(iVar2 + 0x43) != 0 || *(int *)(iVar2 + 0x45) != 0)) {
    FUN_1058_6d82((undefined4 *)*(undefined4 *)(iVar2 + 0x43));
  }
  return;
}


