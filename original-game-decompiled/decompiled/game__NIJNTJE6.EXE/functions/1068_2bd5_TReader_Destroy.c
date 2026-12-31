
/* ==== TReader_Destroy @ 1068:2bd5 ==== 
 * signature: undefined __stdcall16far TReader_Destroy(undefined4 param_1, char param_2)
 * body: 1068:2bd5-1068:2c1a
 */

void __stdcall16far TReader_Destroy(undefined4 param_1,char param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  int unaff_CS;
  int iVar6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  iVar3 = *(int *)(iVar4 + 0xe) - *(int *)(iVar4 + 0x10);
  iVar6 = unaff_CS;
  if (SBORROW2(*(int *)(iVar4 + 0xe),*(int *)(iVar4 + 0x10))) {
    iVar6 = 0x1070;
    iVar3 = FUN_1070_2888(unaff_CS);
  }
  puVar2 = (undefined4 *)*(undefined4 *)(iVar4 + 4);
  puVar1 = (undefined2 *)((int)*puVar2 + 8);
  (*(code *)*puVar1)(iVar6,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),1,iVar3,iVar3 >> 0xf);
  TFiler_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_3a54();
  }
  return;
}


