
/* ==== TGraphic_virtual_08 @ 1050:4170 ==== 
 * signature: undefined __stdcall16far TGraphic_virtual_08(undefined4 * param_1, undefined4 * param_2)
 * body: 1050:4170-1050:41d6
 */

void __stdcall16far TGraphic_virtual_08(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_1070_3c9a(0x6c6,0x1050,param_2);
  if ((char)iVar2 != '\0') {
    uVar4 = CONCAT22(*(undefined2 *)((int)(undefined4 *)param_2 + 6),
                     *(undefined2 *)((undefined4 *)param_2 + 1));
    uVar3 = FUN_1070_3b22((undefined2 *)param_1);
    iVar2 = FUN_1070_3c9a((int)uVar3,(int)((ulong)uVar3 >> 0x10),uVar4);
    if ((char)iVar2 != '\0') {
      puVar1 = (undefined2 *)((int)*param_1 + 8);
      (*(code *)*puVar1)(0x1070,param_1,*(undefined2 *)((undefined4 *)param_2 + 1),
                         *(undefined2 *)((int)(undefined4 *)param_2 + 6));
      return;
    }
  }
  TPersistent_virtual_08(param_1,param_2);
  return;
}


