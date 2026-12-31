
/* ==== TMenuItem_Destroy @ 1040:27d2 ==== 
 * signature: undefined __stdcall16far TMenuItem_Destroy(undefined4 param_1, char param_2)
 * body: 1040:27d2-1040:28a6
 */

void __stdcall16far TMenuItem_Destroy(undefined4 param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = (int)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0x45) != 0 || *(int *)(iVar2 + 0x47) != 0) {
    FUN_1040_3281(*(undefined4 *)(iVar2 + 0x45),iVar2,iVar3);
    *(undefined2 *)(iVar2 + 0x45) = 0;
    *(undefined2 *)(iVar2 + 0x47) = 0;
  }
  if (*(int *)(iVar2 + 0x21) != 0) {
    FUN_1040_2af1(param_1,0,0);
    DESTROYMENU(0x40,*(undefined2 *)(iVar2 + 0x21));
    FUN_1040_2903(iVar2,iVar3);
  }
  while( true ) {
    iVar1 = FUN_1040_2efc(param_1);
    if (iVar1 < 1) break;
    puVar4 = (undefined4 *)FUN_1040_2f29(param_1,0);
    FUN_1070_39c4(puVar4);
  }
  FUN_1070_39c4((undefined4 *)*(undefined4 *)(iVar2 + 0x2b));
  FUN_1070_0548((char *)CONCAT13((char)((uint)*(undefined2 *)(iVar2 + 0x1d) >> 8),
                                 CONCAT12((char)*(undefined2 *)(iVar2 + 0x1d),
                                          *(undefined2 *)(iVar2 + 0x1b))));
  if (*(int *)(iVar2 + 0x43) != 0) {
    FUN_1040_2493(DAT_1078_10f8,'\0',*(int *)(iVar2 + 0x43));
  }
  TComponent_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_3a54();
  }
  return;
}


