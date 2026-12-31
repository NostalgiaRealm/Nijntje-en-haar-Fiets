
/* ==== TFont_virtual_08 @ 1050:0f3c ==== 
 * signature: undefined __stdcall16far TFont_virtual_08(undefined4 * param_1, undefined4 * param_2)
 * body: 1050:0f3c-1050:0fc1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far TFont_virtual_08(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_1070_3c9a(0x310,0x1050,param_2);
  if ((char)iVar1 == '\0') {
    TPersistent_virtual_08(param_1,param_2);
  }
  else {
    FUN_1050_0c58(_DAT_1078_1014,
                  (undefined2 *)
                  CONCAT22(*(undefined2 *)((int)(undefined4 *)param_2 + 0xe),
                           *(undefined2 **)((undefined4 *)param_2 + 3)),param_1);
    FUN_1050_1007(param_1,*(int *)((undefined4 *)param_2 + 4),
                  *(int *)((int)(undefined4 *)param_2 + 0x12));
    if (*(int *)((undefined4 *)param_1 + 5) != *(int *)((undefined4 *)param_2 + 5)) {
      FUN_1050_11c6(param_2);
      FUN_1050_11f6(param_1);
    }
  }
  return;
}


