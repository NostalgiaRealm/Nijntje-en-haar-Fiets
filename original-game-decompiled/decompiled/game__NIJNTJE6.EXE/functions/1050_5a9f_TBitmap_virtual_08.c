
/* ==== TBitmap_virtual_08 @ 1050:5a9f ==== 
 * signature: undefined __stdcall16far TBitmap_virtual_08(undefined4 * param_1, undefined4 * param_2)
 * body: 1050:5a9f-1050:5b3a
 */

void __stdcall16far TBitmap_virtual_08(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  
  puVar3 = (undefined4 *)param_1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if ((param_2 != (undefined4 *)0x0) &&
     (iVar2 = FUN_1070_3c9a(0x83f,0x1050,param_2), (char)iVar2 == '\0')) {
    TGraphic_virtual_08(param_1,param_2);
    return;
  }
  if (param_2 == (undefined4 *)0x0) {
    FUN_1050_61d5(param_1,0,0,0,0,0,0,0);
  }
  else {
    FUN_1050_564c(*(undefined4 *)((int)(undefined4 *)param_2 + 0xe));
    FUN_1050_565a((undefined4 *)*(undefined4 *)((int)puVar3 + 0xe));
    uVar1 = *(undefined2 *)((undefined4 *)param_2 + 4);
    *(undefined2 *)((int)puVar3 + 0xe) = *(undefined2 *)((int)(undefined4 *)param_2 + 0xe);
    *(undefined2 *)(puVar3 + 4) = uVar1;
  }
  FUN_1050_41d7(param_1);
  return;
}


