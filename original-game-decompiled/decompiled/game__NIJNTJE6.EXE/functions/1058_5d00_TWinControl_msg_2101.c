
/* ==== TWinControl_msg_2101 @ 1058:5d00 ==== 
 * signature: undefined __stdcall16far TWinControl_msg_2101(undefined4 * param_1, undefined4 param_2)
 * body: 1058:5d00-1058:5d6e
 */

void __stdcall16far TWinControl_msg_2101(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  if ((*(byte *)((undefined4 *)param_1 + 6) & 0x10) == 0) {
    uVar3 = (undefined2)((ulong)param_2 >> 0x10);
    iVar2 = (int)param_2;
    iVar1 = *(int *)(iVar2 + 2);
    if ((((((iVar1 == 9) || (iVar1 == 0x25)) || (iVar1 == 0x27)) ||
         ((iVar1 == 0x26 || (iVar1 == 0x28)))) ||
        ((iVar1 == 0xd || ((iVar1 == 0x2b || (iVar1 == 0x1b)))))) || (iVar1 == 3)) {
      uVar4 = FUN_1058_2535(param_1);
      *(undefined2 *)(iVar2 + 8) = (int)uVar4;
      *(undefined2 *)(iVar2 + 10) = (int)((ulong)uVar4 >> 0x10);
    }
  }
  return;
}


