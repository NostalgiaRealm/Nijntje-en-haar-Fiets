
/* ==== TBrush_virtual_08 @ 1050:159a ==== 
 * signature: undefined __stdcall16far TBrush_virtual_08(undefined4 * param_1, undefined4 * param_2)
 * body: 1050:159a-1050:15e5
 */

void __stdcall16far TBrush_virtual_08(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_1070_3c9a(0x4d4,0x1050,param_2);
  if ((char)iVar1 == '\0') {
    TPersistent_virtual_08(param_1,param_2);
  }
  else {
    FUN_1050_0c58(DAT_1078_101c,
                  (undefined2 *)
                  CONCAT22(*(undefined2 *)((int)(undefined4 *)param_2 + 0xe),
                           *(undefined2 **)((undefined4 *)param_2 + 3)),param_1);
  }
  return;
}


