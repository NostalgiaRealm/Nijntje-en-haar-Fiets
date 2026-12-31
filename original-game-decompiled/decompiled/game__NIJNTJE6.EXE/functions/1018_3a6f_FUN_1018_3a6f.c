
/* ==== FUN_1018_3a6f @ 1018:3a6f ==== 
 * signature: undefined __stdcall16far FUN_1018_3a6f(undefined4 param_1, byte * param_2, byte * param_3, byte * param_4)
 * body: 1018:3a6f-1018:3b21
 */

void __stdcall16far FUN_1018_3a6f(undefined4 param_1,byte *param_2,byte *param_3,byte *param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  byte *pbVar8;
  byte local_40a [256];
  byte *local_30a;
  byte local_302 [256];
  byte local_202 [256];
  byte local_102 [128];
  byte local_82 [124];
  undefined2 uStack_6;
  
  uStack_6 = 0x3a7a;
  FUN_1070_288e();
  pbVar4 = FUN_1070_0a95(0x7f,param_4,(byte *)CONCAT22(unaff_SS,local_82));
  pbVar5 = FUN_1070_0a95(0x7f,param_3,(byte *)CONCAT22(unaff_SS,local_102));
  uVar2 = (undefined2)((ulong)pbVar5 >> 0x10);
  uVar7 = SUB41(pbVar5,0);
  pbVar5 = FUN_1070_0a77(param_2,(byte *)CONCAT22(unaff_SS,local_202));
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = WRITEPRIVATEPROFILESTRING
                    (0x1070,*(undefined2 *)((int)param_1 + 4),*(undefined2 *)((int)param_1 + 6),
                     (byte *)pbVar5,(int)((ulong)pbVar5 >> 0x10),uVar7,uVar2,(byte *)pbVar4);
  if (iVar1 == 0) {
    pbVar8 = local_40a;
    FUN_1018_39b5(param_1,(byte *)CONCAT22(unaff_SS,local_302));
    local_30a = local_302;
    FUN_1070_0810();
    puVar6 = (undefined4 *)FUN_1070_13a3(0x10700022,'\x01',(byte *)CONCAT22(unaff_SS,pbVar8));
    FUN_1070_3041(0x1070,puVar6);
  }
  return;
}


