
/* ==== FUN_1060_2cb3 @ 1060:2cb3 ==== 
 * signature: undefined __stdcall16far FUN_1060_2cb3(undefined4 * param_1)
 * body: 1060:2cb3-1060:2d15
 */

void __stdcall16far FUN_1060_2cb3(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  
  uVar2 = FUN_1058_64ed(param_1);
  iVar3 = ISICONIC(0x1058,uVar2);
  if (iVar3 == 0) {
    uVar2 = (undefined2)((ulong)DAT_1078_111e >> 0x10);
    iVar3 = (int)DAT_1078_111e;
    if ((param_1 ==
         (undefined4 *)
         CONCAT22(*(undefined2 *)(iVar3 + 0x22),(undefined4 *)*(undefined2 *)(iVar3 + 0x20))) &&
       (iVar3 = ISICONIC((undefined2 *)&DAT_1078_13b0,*(undefined2 *)(iVar3 + 0x1a)), iVar3 != 0)) {
      INVALIDATERECT((undefined2 *)&DAT_1078_13b0,1,0,0,*(undefined2 *)((int)DAT_1078_111e + 0x1a));
    }
  }
  else {
    puVar1 = (undefined2 *)((int)*param_1 + 0x44);
    (*(code *)*puVar1)((undefined2 *)&DAT_1078_13b0,param_1);
  }
  return;
}


