
/* ==== TWinControl_msg_0f0f @ 1058:5987 ==== 
 * signature: undefined4 * __stdcall16far TWinControl_msg_0f0f(undefined4 * param_1)
 * body: 1058:5987-1058:59d3
 */

undefined4 * __stdcall16far TWinControl_msg_0f0f(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int local_6;
  int local_4;
  
  puVar1 = (undefined4 *)GETCAPTURE();
  if (puVar1 == (undefined4 *)0x0) {
    GETCURSORPOS((undefined2 *)&DAT_1078_13b0,&local_6);
    puVar2 = FUN_1058_0ea4('\0',local_6,local_4);
    puVar1 = (undefined4 *)puVar2;
    if (((int)((ulong)puVar2 >> 0x10) == param_1._2_2_) && (puVar1 == (undefined4 *)param_1)) {
      FUN_1058_64ed(param_1);
      puVar2 = (undefined4 *)FUN_1058_2535(param_1);
      puVar1 = (undefined4 *)puVar2;
    }
  }
  return puVar1;
}


