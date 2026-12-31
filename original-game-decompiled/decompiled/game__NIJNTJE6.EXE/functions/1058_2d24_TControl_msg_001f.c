
/* ==== TControl_msg_001f @ 1058:2d24 ==== 
 * signature: uint __stdcall16far TControl_msg_001f(undefined4 * param_1)
 * body: 1058:2d24-1058:2d70
 */

uint __stdcall16far TControl_msg_001f(undefined4 *param_1)

{
  undefined2 *puVar1;
  char cVar2;
  undefined1 extraout_AH;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar4 = (int)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)();
  cVar2 = FUN_1058_203d((int)(undefined4 *)param_1,iVar4);
  uVar3 = CONCAT11(extraout_AH,cVar2);
  if (cVar2 != '\0') {
    uVar3 = FUN_1058_2060(param_1,'\0');
    if ((*(byte *)((undefined4 *)param_1 + 10) & 1) != 0) {
      uVar5 = FUN_1058_2535(param_1);
      uVar3 = (uint)uVar5;
    }
  }
  return uVar3;
}


