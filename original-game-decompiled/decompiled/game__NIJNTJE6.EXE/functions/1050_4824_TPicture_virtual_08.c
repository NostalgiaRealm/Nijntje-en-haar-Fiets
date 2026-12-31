
/* ==== TPicture_virtual_08 @ 1050:4824 ==== 
 * signature: undefined __stdcall16far TPicture_virtual_08(undefined4 * param_1, undefined4 * param_2)
 * body: 1050:4824-1050:48a9
 */

void __stdcall16far TPicture_virtual_08(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_2 == (undefined4 *)0x0) {
    FUN_1050_4432(param_1,(undefined2 *)0x0);
  }
  else {
    iVar1 = FUN_1070_3c9a(0x6c6,0x1050,param_2);
    if ((char)iVar1 == '\0') {
      iVar1 = FUN_1070_3c9a(0x636,0x1050,param_2);
      if ((char)iVar1 == '\0') {
        TPersistent_virtual_08(param_1,param_2);
      }
      else {
        FUN_1050_4432(param_1,(undefined2 *)param_2);
      }
    }
    else {
      FUN_1050_4432(param_1,(undefined2 *)
                            CONCAT22(*(undefined2 *)((int)(undefined4 *)param_2 + 6),
                                     *(undefined2 **)((undefined4 *)param_2 + 1)));
    }
  }
  return;
}


