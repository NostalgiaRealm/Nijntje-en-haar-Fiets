
/* ==== TControlScrollBar_virtual_08 @ 1060:184a ==== 
 * signature: undefined __stdcall16far TControlScrollBar_virtual_08(undefined4 * param_1, undefined4 * param_2)
 * body: 1060:184a-1060:18bb
 */

void __stdcall16far TControlScrollBar_virtual_08(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_1070_3c9a(0x3a,0x1060,param_2);
  if ((char)iVar1 == '\0') {
    TPersistent_virtual_08(param_1,param_2);
  }
  else {
    FUN_1060_1e6c(param_1,*(undefined1 *)((int)(undefined4 *)param_2 + 0x13));
    FUN_1060_1e2b(param_1,*(undefined2 *)((undefined4 *)param_2 + 3));
    FUN_1060_1cc9(param_1,*(int *)((int)(undefined4 *)param_2 + 10));
    *(undefined2 *)((undefined4 *)param_1 + 2) = *(undefined2 *)((undefined4 *)param_2 + 2);
  }
  return;
}


