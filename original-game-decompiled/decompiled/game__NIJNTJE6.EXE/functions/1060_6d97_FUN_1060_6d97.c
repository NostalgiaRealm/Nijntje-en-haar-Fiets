
/* ==== FUN_1060_6d97 @ 1060:6d97 ==== 
 * signature: bool __stdcall16far FUN_1060_6d97(undefined4 param_1, undefined4 param_2)
 * body: 1060:6d97-1060:6dc6
 */

bool __stdcall16far FUN_1060_6d97(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined1 local_3;
  
  local_3 = false;
  if (*(int *)((int)param_1 + 99) != 0) {
    iVar1 = ISDIALOGMESSAGE(unaff_CS,param_2);
    local_3 = iVar1 != 0;
  }
  return local_3;
}


