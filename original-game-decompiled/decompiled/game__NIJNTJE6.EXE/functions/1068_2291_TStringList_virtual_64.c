
/* ==== TStringList_virtual_64 @ 1068:2291 ==== 
 * signature: undefined __stdcall16far TStringList_virtual_64(undefined4 * param_1)
 * body: 1068:2291-1068:22e6
 */

void __stdcall16far TStringList_virtual_64(undefined4 *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  int unaff_CS;
  int iVar6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  if ((*(char *)((int)puVar4 + 10) == '\0') &&
     (1 < *(int *)((int)*(undefined4 *)((int)puVar4 + 6) + 8))) {
    puVar2 = (undefined2 *)((int)*param_1 + 0x5c);
    (*(code *)*puVar2)();
    iVar6 = 0;
    iVar1 = *(int *)((int)*(undefined4 *)((int)puVar4 + 6) + 8);
    iVar3 = iVar1 + -1;
    if (SBORROW2(iVar1,1)) {
      iVar3 = FUN_1070_2888(unaff_CS);
    }
    FUN_1068_2171(param_1,iVar3,iVar6);
    puVar2 = (undefined2 *)((int)*param_1 + 0x58);
    (*(code *)*puVar2)();
  }
  return;
}


