
/* ==== FUN_1050_0cb6 @ 1050:0cb6 ==== 
 * signature: undefined4 __stdcall16far FUN_1050_0cb6(int param_1, uint param_2)
 * body: 1050:0cb6-1050:0d0a
 */

undefined4 __stdcall16far FUN_1050_0cb6(int param_1,uint param_2)

{
  int iVar1;
  int unaff_CS;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = CONCAT22(param_2,param_1);
  if ((int)param_2 < 0) {
    iVar3 = ~param_2 + 1;
    uVar4 = CONCAT22(iVar3 - (uint)(param_1 != 0),-param_1);
    iVar2 = unaff_CS;
    if (SBORROW2(~param_2,-1) != SBORROW2(iVar3,(uint)(param_1 != 0))) {
      iVar2 = 0x1070;
      uVar4 = FUN_1070_2888(unaff_CS);
    }
    iVar1 = (int)uVar4 + -1;
    iVar3 = iVar2;
    if (SBORROW2((int)((ulong)uVar4 >> 0x10),(uint)((int)uVar4 == 0))) {
      iVar3 = 0x1070;
      iVar1 = FUN_1070_2888(iVar2);
    }
    uVar4 = GETSYSCOLOR(iVar3,iVar1);
  }
  return uVar4;
}


