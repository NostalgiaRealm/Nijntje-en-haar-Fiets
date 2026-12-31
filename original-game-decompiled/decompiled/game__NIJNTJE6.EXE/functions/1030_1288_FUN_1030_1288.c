
/* ==== FUN_1030_1288 @ 1030:1288 ==== 
 * signature: undefined __stdcall16far FUN_1030_1288(uint param_1, int param_2)
 * body: 1030:1288-1030:12e4
 */

/* WARNING: Removing unreachable block (ram,0x103012cf) */

void __stdcall16far FUN_1030_1288(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar5;
  undefined4 uVar6;
  long lVar7;
  int iVar4;
  
  FUN_1070_288e();
  uVar5 = GETTICKCOUNT();
  iVar3 = (int)((ulong)uVar5 >> 0x10);
  uVar1 = (uint)CARRY2((uint)uVar5,param_1);
  iVar2 = iVar3 + param_2;
  uVar5 = CONCAT22(iVar2 + uVar1,(uint)uVar5 + param_1);
  if (SCARRY2(iVar3,param_2) != SCARRY2(iVar2,uVar1)) {
    uVar5 = FUN_1070_2888(0x13b0);
  }
  while( true ) {
    iVar3 = (int)((ulong)uVar5 >> 0x10);
    uVar6 = GETTICKCOUNT();
    iVar4 = (int)((ulong)uVar6 >> 0x10);
    uVar1 = (uint)((uint)uVar5 < (uint)uVar6);
    iVar2 = iVar3 - iVar4;
    lVar7 = CONCAT22(iVar2 - uVar1,(uint)uVar5 - (uint)uVar6);
    if (SBORROW2(iVar3,iVar4) != SBORROW2(iVar2,uVar1)) {
      lVar7 = FUN_1070_2888(0x13b0);
    }
    if (lVar7 < 1) break;
    FUN_1060_6fd0(DAT_1078_111e);
  }
  return;
}


