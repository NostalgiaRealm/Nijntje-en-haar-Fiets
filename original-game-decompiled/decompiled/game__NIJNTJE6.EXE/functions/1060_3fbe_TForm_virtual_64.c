
/* ==== TForm_virtual_64 @ 1060:3fbe ==== 
 * signature: undefined __stdcall16far TForm_virtual_64(undefined4 * param_1)
 * body: 1060:3fbe-1060:4009
 */

void __stdcall16far TForm_virtual_64(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(byte *)((int)(undefined4 *)param_1 + 0xf5) & 0x10) == 0) {
    TWinControl_virtual_64();
  }
  else {
    uVar3 = 0x221;
    uVar1 = FUN_1058_64ed(param_1);
    SENDMESSAGE(0x1058,0,0,uVar1,uVar3);
  }
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x10e) = 0;
  return;
}


