
/* ==== FUN_1058_1a67 @ 1058:1a67 ==== 
 * signature: undefined4 __stdcall16far FUN_1058_1a67(undefined4 * param_1, int param_2, int param_3)
 * body: 1058:1a67-1058:1aa6
 */

undefined4 __stdcall16far FUN_1058_1a67(undefined4 *param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_CS;
  int iVar5;
  undefined4 uVar6;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x30);
  uVar6 = (*(code *)*puVar1)();
  iVar4 = (int)((ulong)uVar6 >> 0x10);
  iVar2 = param_2 - (int)uVar6;
  iVar5 = unaff_CS;
  if (SBORROW2(param_2,(int)uVar6)) {
    iVar5 = 0x1070;
    iVar2 = FUN_1070_2888(unaff_CS);
  }
  iVar3 = param_3 - iVar4;
  if (SBORROW2(param_3,iVar4)) {
    iVar3 = FUN_1070_2888(iVar5);
  }
  return CONCAT22(iVar3,iVar2);
}


