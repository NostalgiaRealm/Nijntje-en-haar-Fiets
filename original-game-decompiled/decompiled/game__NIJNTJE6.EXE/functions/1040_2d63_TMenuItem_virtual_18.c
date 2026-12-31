
/* ==== TMenuItem_virtual_18 @ 1040:2d63 ==== 
 * signature: undefined __stdcall16far TMenuItem_virtual_18(undefined4 * param_1, undefined4 * param_2)
 * body: 1040:2d63-1040:2de6
 */

void __stdcall16far TMenuItem_virtual_18(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  puVar2 = (undefined4 *)param_2;
  iVar1 = FUN_1070_3c9a(0x1d95,0x1040,
                        CONCAT22(*(undefined2 *)(puVar2 + 7),*(undefined2 *)((int)puVar2 + 0x1a)));
  if ((char)iVar1 == '\0') {
    iVar1 = FUN_1070_3c9a(0x1bcf,0x1040,
                          CONCAT22(*(undefined2 *)(puVar2 + 7),*(undefined2 *)((int)puVar2 + 0x1a)))
    ;
    if ((char)iVar1 != '\0') {
      FUN_1040_325f(*(undefined4 *)((int)puVar2 + 0x1a),(undefined4 *)param_1,param_1._2_2_);
    }
  }
  else {
    FUN_1040_325f(*(undefined4 *)((int)*(undefined4 *)((int)puVar2 + 0x1a) + 0x1a),
                  (undefined4 *)param_1,param_1._2_2_);
  }
  TComponent_virtual_18((undefined4 *)param_1,param_1._2_2_,param_2);
  return;
}


