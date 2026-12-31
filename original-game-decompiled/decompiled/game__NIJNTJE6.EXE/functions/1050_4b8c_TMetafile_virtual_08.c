
/* ==== TMetafile_virtual_08 @ 1050:4b8c ==== 
 * signature: undefined __stdcall16far TMetafile_virtual_08(undefined4 * param_1, undefined4 * param_2)
 * body: 1050:4b8c-1050:4c2a
 */

void __stdcall16far TMetafile_virtual_08(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  puVar3 = (undefined4 *)param_1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if ((param_2 != (undefined4 *)0x0) &&
     (iVar2 = FUN_1070_3c9a(0x749,0x1050,param_2), (char)iVar2 == '\0')) {
    TGraphic_virtual_08(param_1,param_2);
    return;
  }
  FUN_1050_4b28((undefined4 *)*(undefined4 *)((int)puVar3 + 0xe));
  if (param_2 == (undefined4 *)0x0) {
    uVar5 = FUN_1070_3995(0x71a,0x1050,'\x01');
    *(undefined2 *)((int)puVar3 + 0xe) = (int)uVar5;
    *(int *)(puVar3 + 4) = (int)((ulong)uVar5 >> 0x10);
  }
  else {
    uVar1 = *(undefined2 *)((undefined4 *)param_2 + 4);
    *(undefined2 *)((int)puVar3 + 0xe) = *(undefined2 *)((int)(undefined4 *)param_2 + 0xe);
    *(undefined2 *)(puVar3 + 4) = uVar1;
  }
  FUN_1050_4b1a(*(undefined4 *)((int)puVar3 + 0xe));
  FUN_1050_41d7(param_1);
  return;
}


