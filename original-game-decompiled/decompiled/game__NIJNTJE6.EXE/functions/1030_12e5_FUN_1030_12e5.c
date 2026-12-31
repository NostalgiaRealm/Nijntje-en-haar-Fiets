
/* ==== FUN_1030_12e5 @ 1030:12e5 ==== 
 * signature: int __stdcall16far FUN_1030_12e5(int param_1, uint param_2)
 * body: 1030:12e5-1030:132e
 */

int __stdcall16far FUN_1030_12e5(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  FUN_1070_288e();
  iVar1 = param_1 - param_2;
  if (SBORROW2(param_1,param_2)) {
    iVar1 = FUN_1070_2888(0x1070);
  }
  uVar2 = iVar1 + 1;
  if (SCARRY2(iVar1,1)) {
    uVar2 = FUN_1070_2888(0x1070);
  }
  uVar2 = FUN_1070_368c(uVar2);
  iVar1 = param_2 + uVar2;
  if (SCARRY2((int)param_2 >> 0xf,(uint)CARRY2(param_2,uVar2))) {
    iVar1 = FUN_1070_2888(0x1070);
  }
  return iVar1;
}


