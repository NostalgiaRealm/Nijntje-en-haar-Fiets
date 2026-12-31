
/* ==== FUN_1050_6a23 @ 1050:6a23 ==== 
 * signature: undefined __stdcall16far FUN_1050_6a23(undefined4 param_1)
 * body: 1050:6a23-1050:6ab4
 */

void __stdcall16far FUN_1050_6a23(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined2 local_a [2];
  int local_6;
  int local_4;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0xe);
  uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar2 = (int)uVar1;
  if ((*(int *)(iVar2 + 10) == 0) && (*(int *)(iVar2 + 6) != 0 || *(int *)(iVar2 + 8) != 0)) {
    FUN_1068_230d((undefined4 *)*(undefined4 *)(iVar2 + 6));
    FUN_1068_237a((undefined4 *)*(undefined4 *)(iVar2 + 6),6,0);
    if (local_6 == 0) {
      local_a[0] = DAT_1078_1012;
    }
    else if (local_6 == 1) {
      FUN_1050_324b(local_4,local_a,unaff_SS,
                    (undefined4 *)
                    CONCAT22(*(undefined2 *)(iVar2 + 8),(undefined4 *)*(undefined2 *)(iVar2 + 6)));
    }
    else {
      FUN_1050_2508();
    }
    *(undefined2 *)(iVar2 + 10) = local_a[0];
  }
  return;
}


