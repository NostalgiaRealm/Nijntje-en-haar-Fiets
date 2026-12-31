
/* ==== TForm_virtual_34 @ 1060:2ef2 ==== 
 * signature: undefined __stdcall16far TForm_virtual_34(undefined4 * param_1, undefined1 * param_2)
 * body: 1060:2ef2-1060:2f76
 */

void __stdcall16far TForm_virtual_34(undefined4 *param_1,undefined1 *param_2)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined1 local_a [8];
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  uVar2 = FUN_1058_64ed(param_1);
  iVar3 = ISICONIC(0x1058,uVar2);
  if (iVar3 == 0) {
    puVar8 = (undefined1 *)CONCAT22(unaff_SS,local_a);
    TWinControl_virtual_34(param_1,puVar8);
    FUN_1070_32c3(8,param_2,puVar8);
  }
  else {
    uVar7 = 0;
    iVar4 = FUN_1060_2df6(param_1,'\0');
    iVar3 = *(int *)((int)(undefined4 *)param_1 + 0x22);
    iVar5 = iVar3 - iVar4;
    if (SBORROW2(iVar3,iVar4)) {
      iVar5 = FUN_1070_2888(0x1060);
    }
    uVar2 = 0x1060;
    iVar4 = FUN_1060_2df6(param_1,'\x01');
    iVar3 = *(int *)((undefined4 *)param_1 + 9);
    cVar1 = (char)iVar3 - (char)iVar4;
    if (SBORROW2(iVar3,iVar4)) {
      uVar2 = 0x1070;
      cVar1 = FUN_1070_2888(0x1060);
    }
    SETRECT(uVar2,cVar1,iVar5,uVar7);
  }
  return;
}


