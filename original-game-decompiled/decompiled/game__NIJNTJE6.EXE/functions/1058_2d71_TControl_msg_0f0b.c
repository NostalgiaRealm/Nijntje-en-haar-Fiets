
/* ==== TControl_msg_0f0b @ 1058:2d71 ==== 
 * signature: undefined __stdcall16far TControl_msg_0f0b(undefined4 param_1)
 * body: 1058:2d71-1058:2da2
 */

void __stdcall16far TControl_msg_0f0b(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if ((*(byte *)(iVar2 + 0x18) & 0x10) == 0) {
    if ((*(char *)(iVar2 + 0x29) == '\0') || ((*(byte *)(iVar2 + 0x26) & 0x40) == 0)) {
      cVar1 = '\0';
    }
    else {
      cVar1 = '\x01';
    }
    FUN_1058_2269(param_1,cVar1,'\x01');
  }
  return;
}


