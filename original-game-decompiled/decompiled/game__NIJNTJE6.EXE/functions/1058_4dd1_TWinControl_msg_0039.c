
/* ==== TWinControl_msg_0039 @ 1058:4dd1 ==== 
 * signature: undefined __stdcall16far TWinControl_msg_0039(undefined4 * param_1, uint * param_2)
 * body: 1058:4dd1-1058:4e00
 */

void __stdcall16far TWinControl_msg_0039(undefined4 *param_1,uint *param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = FUN_1058_47d1(param_2,*(int *)((int)*(undefined4 *)((uint *)param_2 + 2) + 2));
  if ((char)uVar2 == '\0') {
    puVar1 = (undefined2 *)((int)*param_1 + -0x10);
    (*(code *)*puVar1)();
  }
  return;
}


