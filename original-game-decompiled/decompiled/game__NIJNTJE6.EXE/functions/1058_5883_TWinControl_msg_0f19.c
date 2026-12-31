
/* ==== TWinControl_msg_0f19 @ 1058:5883 ==== 
 * signature: undefined __stdcall16far TWinControl_msg_0f19(undefined4 param_1)
 * body: 1058:5883-1058:58ae
 */

void __stdcall16far TWinControl_msg_0f19(undefined4 param_1)

{
  undefined2 unaff_CS;
  
  SETWINDOWPOS(unaff_CS,*(undefined2 *)(*(char *)((int)param_1 + 0xa7) * 2 + 0x904),0,0,0,0,0);
  return;
}


