
/* ==== FUN_1040_2c33 @ 1040:2c33 ==== 
 * signature: undefined2 __stdcall16far FUN_1040_2c33(undefined4 param_1)
 * body: 1040:2c33-1040:2cbd
 */

undefined2 __stdcall16far FUN_1040_2c33(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  byte *pbVar6;
  byte local_106 [260];
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (*(int *)(iVar3 + 0x21) == 0) {
    iVar1 = FUN_1070_3c9a(0x1f01,0x1040,
                          CONCAT22(*(undefined2 *)(iVar3 + 6),*(undefined2 *)(iVar3 + 4)));
    if ((char)iVar1 == '\0') {
      uVar2 = CREATEMENU(0x1070);
      *(undefined2 *)(iVar3 + 0x21) = uVar2;
    }
    else {
      uVar2 = CREATEPOPUPMENU(0x1070);
      *(undefined2 *)(iVar3 + 0x21) = uVar2;
    }
    if (*(int *)(iVar3 + 0x21) == 0) {
      pbVar6 = local_106;
      FUN_1070_07eb(0xf020,(byte *)CONCAT22(unaff_SS,pbVar6));
      puVar5 = (undefined4 *)FUN_1070_13a3(&UNK_1040_1b5d,'\x01',(byte *)CONCAT22(unaff_SS,pbVar6));
      FUN_1070_3041(0x1070,puVar5);
    }
    FUN_1040_2aa6(param_1);
  }
  return *(undefined2 *)(iVar3 + 0x21);
}


