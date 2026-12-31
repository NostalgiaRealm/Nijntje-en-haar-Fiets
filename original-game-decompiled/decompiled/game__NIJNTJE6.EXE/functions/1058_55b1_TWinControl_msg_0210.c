
/* ==== TWinControl_msg_0210 @ 1058:55b1 ==== 
 * signature: undefined __stdcall16far TWinControl_msg_0210(undefined4 * param_1, uint * param_2)
 * body: 1058:55b1-1058:55eb
 */

void __stdcall16far TWinControl_msg_0210(undefined4 *param_1,uint *param_2)

{
  undefined2 *puVar1;
  uint *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  puVar2 = (uint *)param_2;
  if (((puVar2[1] == 1) || (puVar2[1] == 2)) &&
     (uVar3 = FUN_1058_47d1(param_2,puVar2[2]), (char)uVar3 != '\0')) {
    return;
  }
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)();
  return;
}


