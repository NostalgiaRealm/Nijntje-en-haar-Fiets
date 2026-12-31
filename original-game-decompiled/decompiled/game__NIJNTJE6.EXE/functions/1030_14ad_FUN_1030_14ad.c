
/* ==== FUN_1030_14ad @ 1030:14ad ==== 
 * signature: undefined4 __stdcall16far FUN_1030_14ad(undefined4 param_1, char param_2, char * param_3, int param_4, char * param_5, int param_6, char * param_7, int param_8)
 * body: 1030:14ad-1030:152a
 */

undefined4 __stdcall16far
FUN_1030_14ad(undefined4 param_1,char param_2,char *param_3,int param_4,char *param_5,int param_6,
             char *param_7,int param_8)

{
  int iVar1;
  undefined2 uVar2;
  undefined1 *puVar3;
  undefined2 uStack_a;
  
  FUN_1070_288e();
  if (param_2 != '\0') {
    FUN_1070_3a27();
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1070_3995(iVar1,uVar2,'\0');
  puVar3 = FUN_1070_0c01(param_7,param_8);
  *(undefined2 *)(iVar1 + 4) = (undefined1 *)puVar3;
  *(undefined2 *)(iVar1 + 6) = (int)((ulong)puVar3 >> 0x10);
  puVar3 = FUN_1070_0c01(param_5,param_6);
  *(undefined2 *)(iVar1 + 8) = (undefined1 *)puVar3;
  *(undefined2 *)(iVar1 + 10) = (int)((ulong)puVar3 >> 0x10);
  puVar3 = FUN_1070_0c01(param_3,param_4);
  *(undefined2 *)(iVar1 + 0xc) = (undefined1 *)puVar3;
  *(undefined2 *)(iVar1 + 0xe) = (int)((ulong)puVar3 >> 0x10);
  if (param_2 != '\0') {
    DAT_1078_0c28 = uStack_a;
  }
  return param_1;
}


