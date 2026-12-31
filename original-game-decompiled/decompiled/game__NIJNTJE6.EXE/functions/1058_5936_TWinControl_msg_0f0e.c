
/* ==== TWinControl_msg_0f0e @ 1058:5936 ==== 
 * signature: undefined __stdcall16far TWinControl_msg_0f0e(undefined4 * param_1)
 * body: 1058:5936-1058:5986
 */

void __stdcall16far TWinControl_msg_0f0e(undefined4 *param_1)

{
  uint uVar1;
  
  TControl_msg_0f0e(param_1);
  uVar1 = FUN_1058_6737(param_1);
  if ((char)uVar1 != '\0') {
    FUN_1050_103e(((undefined4 *)param_1)[0xd]);
    FUN_1058_2535(param_1);
  }
  FUN_1058_3baf(param_1,0xf08);
  return;
}


