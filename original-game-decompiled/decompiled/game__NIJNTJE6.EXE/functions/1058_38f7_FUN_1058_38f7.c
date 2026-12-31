
/* ==== FUN_1058_38f7 @ 1058:38f7 ==== 
 * signature: undefined __stdcall16far FUN_1058_38f7(undefined4 param_1, undefined4 param_2)
 * body: 1058:38f7-1058:3959
 */

void __stdcall16far FUN_1058_38f7(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  iVar1 = FUN_1070_3c9a(0x5c1,0x1058,param_2);
  iVar2 = (int)param_1;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if ((char)iVar1 == '\0') {
    FUN_1058_1238((int)param_2,param_2._2_2_,
                  (undefined4 *)CONCAT22(uVar3,(undefined4 *)(iVar2 + 0x92)));
  }
  else {
    FUN_1058_1238((int)param_2,param_2._2_2_,
                  (undefined4 *)CONCAT22(uVar3,(undefined4 *)(iVar2 + 0x9a)));
    FUN_1058_1238((int)param_2,param_2._2_2_,
                  (undefined4 *)CONCAT22(uVar3,(undefined4 *)(iVar2 + 0x96)));
  }
  *(undefined2 *)((int)param_2 + 0x1a) = 0;
  *(undefined2 *)((int)param_2 + 0x1c) = 0;
  return;
}


