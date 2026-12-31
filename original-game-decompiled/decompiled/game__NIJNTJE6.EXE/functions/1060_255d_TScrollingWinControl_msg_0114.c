
/* ==== TScrollingWinControl_msg_0114 @ 1060:255d ==== 
 * signature: undefined __stdcall16far TScrollingWinControl_msg_0114(undefined4 * param_1, uint * param_2)
 * body: 1060:255d-1060:2590
 */

void __stdcall16far TScrollingWinControl_msg_0114(undefined4 *param_1,uint *param_2)

{
  if (((uint *)param_2)[3] == 0) {
    FUN_1060_1bda(((undefined4 *)param_1)[0x36],param_2);
  }
  else {
    TWinControl_msg_0114(param_1,param_2);
  }
  return;
}


