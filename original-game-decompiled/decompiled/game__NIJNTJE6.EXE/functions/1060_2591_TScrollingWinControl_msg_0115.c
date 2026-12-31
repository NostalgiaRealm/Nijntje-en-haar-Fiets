
/* ==== TScrollingWinControl_msg_0115 @ 1060:2591 ==== 
 * signature: undefined __stdcall16far TScrollingWinControl_msg_0115(undefined4 * param_1, uint * param_2)
 * body: 1060:2591-1060:25c4
 */

void __stdcall16far TScrollingWinControl_msg_0115(undefined4 *param_1,uint *param_2)

{
  if (((uint *)param_2)[3] == 0) {
    FUN_1060_1bda(((undefined4 *)param_1)[0x37],param_2);
  }
  else {
    TWinControl_msg_0115(param_1,param_2);
  }
  return;
}


