
/* ==== FUN_1050_23b7 @ 1050:23b7 ==== 
 * signature: undefined __stdcall16far FUN_1050_23b7(undefined4 param_1)
 * body: 1050:23b7-1050:2439
 */

void __stdcall16far FUN_1050_23b7(undefined4 param_1)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  uVar2 = FUN_1050_16c8(*(undefined4 *)(iVar3 + 0xf));
  UNREALIZEOBJECT(0x1050,uVar2);
  uVar2 = FUN_1050_16c8(*(undefined4 *)(iVar3 + 0xf));
  SELECTOBJECT(0x1050,uVar2);
  uVar5 = FUN_1050_1669(*(undefined4 *)(iVar3 + 0xf));
  uVar5 = FUN_1050_0cb6((int)uVar5,(uint)((ulong)uVar5 >> 0x10));
  SETBKCOLOR(0x1050,uVar5);
  cVar1 = FUN_1050_1776(*(undefined4 *)(iVar3 + 0xf));
  if (cVar1 == '\0') {
    SETBKMODE(0x1050,2);
  }
  else {
    SETBKMODE(0x1050,1);
  }
  return;
}


