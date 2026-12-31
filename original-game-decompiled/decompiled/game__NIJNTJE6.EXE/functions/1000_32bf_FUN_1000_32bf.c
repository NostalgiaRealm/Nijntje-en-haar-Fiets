
/* ==== FUN_1000_32bf @ 1000:32bf ==== 
 * signature: bool __stdcall16far FUN_1000_32bf(undefined4 param_1)
 * body: 1000:32bf-1000:3327
 */

bool __stdcall16far FUN_1000_32bf(undefined4 param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined2 uVar5;
  
  FUN_1070_288e();
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  cVar1 = FUN_1020_3cbd(*(undefined4 *)(iVar4 + 0x180));
  cVar2 = FUN_1020_3cbd(*(undefined4 *)(iVar4 + 0x184));
  cVar3 = FUN_1020_3cbd(*(undefined4 *)(iVar4 + 0x188));
  return DAT_1078_0fc9 != '\0' || (cVar3 != '\0' || (cVar2 != '\0' || cVar1 != '\0'));
}


