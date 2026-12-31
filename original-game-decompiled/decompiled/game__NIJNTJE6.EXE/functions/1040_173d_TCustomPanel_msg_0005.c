
/* ==== TCustomPanel_msg_0005 @ 1040:173d ==== 
 * signature: undefined __stdcall16far TCustomPanel_msg_0005(undefined4 * param_1)
 * body: 1040:173d-1040:1767
 */

void __stdcall16far TCustomPanel_msg_0005(undefined4 *param_1)

{
  TWinControl_msg_0005(param_1);
  if ((*(byte *)((undefined4 *)param_1 + 6) & 1) == 0) {
    FUN_1070_3aaf();
  }
  return;
}


