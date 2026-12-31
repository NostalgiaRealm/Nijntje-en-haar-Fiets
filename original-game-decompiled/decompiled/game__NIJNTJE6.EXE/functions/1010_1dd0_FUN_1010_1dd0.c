
/* ==== FUN_1010_1dd0 @ 1010:1dd0 ==== 
 * signature: bool __stdcall16far FUN_1010_1dd0(undefined4 param_1)
 * body: 1010:1dd0-1010:1ea0
 */

bool __stdcall16far FUN_1010_1dd0(undefined4 param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  undefined2 uVar10;
  
  FUN_1070_288e();
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  iVar9 = (int)param_1;
  cVar1 = FUN_1020_3cbd(*(undefined4 *)(iVar9 + 0x180));
  cVar2 = FUN_1020_3cbd(*(undefined4 *)(iVar9 + 0x184));
  cVar3 = FUN_1020_3cbd(*(undefined4 *)(iVar9 + 0x188));
  cVar4 = FUN_1020_3cbd(*(undefined4 *)(iVar9 + 0x18c));
  cVar5 = FUN_1020_3cbd(*(undefined4 *)(iVar9 + 400));
  cVar6 = FUN_1020_3cbd(*(undefined4 *)(iVar9 + 0x194));
  cVar7 = FUN_1020_3cbd(*(undefined4 *)(iVar9 + 0x198));
  cVar8 = FUN_1020_3cbd(*(undefined4 *)(iVar9 + 0x19c));
  return cVar8 != '\0' ||
         (cVar7 != '\0' ||
         (cVar6 != '\0' ||
         (cVar5 != '\0' || (cVar4 != '\0' || (cVar3 != '\0' || (cVar2 != '\0' || cVar1 != '\0'))))))
  ;
}


