
/* ==== TWinControl_msg_2100 @ 1058:5c00 ==== 
 * signature: undefined __stdcall16far TWinControl_msg_2100(undefined4 * param_1, undefined4 param_2)
 * body: 1058:5c00-1058:5cff
 */

void __stdcall16far TWinControl_msg_2100(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  long lVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint local_4;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  uVar2 = FUN_1058_5b36(param_1,param_2);
  if ((char)uVar2 == '\0') {
    if ((*(byte *)((undefined4 *)param_1 + 6) & 0x10) == 0) {
      iVar1 = *(int *)(iVar3 + 2);
      if (iVar1 == 9) {
        local_4 = 2;
      }
      else if ((((iVar1 == 0x25) || (iVar1 == 0x27)) || (iVar1 == 0x26)) || (iVar1 == 0x28)) {
        local_4 = 1;
      }
      else {
        if (((iVar1 != 0xd) && (iVar1 != 0x2b)) && ((iVar1 != 0x1b && (iVar1 != 3)))) {
          return;
        }
        local_4 = 4;
      }
      lVar5 = FUN_1058_2535(param_1);
      if ((lVar5 == 0) && (uVar6 = FUN_1058_2535(param_1), ((uint)uVar6 & local_4) == 0)) {
        *(undefined2 *)(iVar3 + 8) = 1;
        *(undefined2 *)(iVar3 + 10) = 0;
        puVar7 = (undefined4 *)FUN_1060_171f(param_1);
        uVar6 = FUN_1058_2535(puVar7);
        *(undefined2 *)(iVar3 + 8) = (int)uVar6;
        *(undefined2 *)(iVar3 + 10) = (int)((ulong)uVar6 >> 0x10);
      }
    }
  }
  else {
    *(undefined2 *)(iVar3 + 8) = 1;
    *(undefined2 *)(iVar3 + 10) = 0;
  }
  return;
}


