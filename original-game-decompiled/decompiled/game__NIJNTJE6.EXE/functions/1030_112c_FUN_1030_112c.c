
/* ==== FUN_1030_112c @ 1030:112c ==== 
 * signature: undefined __stdcall16near FUN_1030_112c(uint param_1, int param_2, uint param_3, int param_4, uint param_5, int param_6)
 * body: 1030:112c-1030:1207
 */

void FUN_1030_112c(uint param_1,int param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  
  FUN_1070_288e();
  if (param_6 < 0) {
    param_5 = 0;
    param_6 = 0;
  }
  if ((0 < param_6) || ((-1 < param_6 && (0x7f < param_5)))) {
    param_6 = 0;
  }
  if (param_2 < 0) {
    param_1 = 0;
    param_2 = 0;
  }
  if ((0 < param_2) || ((-1 < param_2 && (0x7f < param_1)))) {
    param_2 = 0;
  }
  uVar2 = FUN_1070_3404();
  uVar5 = CONCAT22(param_6 + param_4 + (uint)CARRY2(uVar2,param_3),uVar2 + param_3);
  if (SCARRY2(param_6,param_4) != SCARRY2(param_6 + param_4,(uint)CARRY2(uVar2,param_3))) {
    uVar5 = FUN_1070_2888(0x1070);
  }
  iVar4 = (int)((ulong)uVar5 >> 0x10);
  FUN_1070_3404();
  uVar3 = FUN_1070_3404();
  uVar2 = (uint)CARRY2((uint)uVar5,uVar3);
  iVar1 = iVar4 + param_2;
  uVar5 = CONCAT22(iVar1 + uVar2,(uint)uVar5 + uVar3);
  if (SCARRY2(iVar4,param_2) != SCARRY2(iVar1,uVar2)) {
    uVar5 = FUN_1070_2888(0x1070);
  }
  MIDIOUTSHORTMSG(0x1070,uVar5);
  return;
}


