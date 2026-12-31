
/* ==== FUN_1010_284f @ 1010:284f ==== 
 * signature: undefined __stdcall16far FUN_1010_284f(undefined4 param_1)
 * body: 1010:284f-1010:2bcc
 */

void __stdcall16far FUN_1010_284f(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  ulong uVar5;
  
  FUN_1070_288e();
  uVar4 = FUN_1018_392e(&UNK_1018_3925,'\x01',(byte *)0x107027b3);
  DAT_1078_0e42._2_2_ = (undefined2)((ulong)uVar4 >> 0x10);
  DAT_1078_0e42._0_2_ = (undefined2)uVar4;
  uVar1 = FUN_1018_3c19(uVar4,'\x01',(byte *)0x101827c8,(byte *)0x101827bf);
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  FUN_1048_2773((undefined4 *)*(undefined4 *)(iVar2 + 0x188),(char)uVar1);
  uVar1 = FUN_1018_3c19(CONCAT22(DAT_1078_0e42._2_2_,(undefined2)DAT_1078_0e42),'\x01',
                        (byte *)0x104827d0,(byte *)0x104827bf);
  FUN_1048_2773((undefined4 *)*(undefined4 *)(iVar2 + 500),(char)uVar1);
  uVar1 = FUN_1018_3c19(CONCAT22(DAT_1078_0e42._2_2_,(undefined2)DAT_1078_0e42),'\0',
                        (byte *)0x104827dc,(byte *)0x104827bf);
  FUN_1048_2773((undefined4 *)*(undefined4 *)(iVar2 + 400),(char)uVar1);
  uVar5 = FUN_1018_3b28(CONCAT22(DAT_1078_0e42._2_2_,(undefined2)DAT_1078_0e42),0,0,
                        (byte *)0x104827e4,(byte *)0x104827bf);
  FUN_1010_3845((undefined4 *)*(undefined4 *)(iVar2 + 0x1c4),(int)uVar5);
  uVar1 = FUN_1018_3c19(CONCAT22(DAT_1078_0e42._2_2_,(undefined2)DAT_1078_0e42),'\x01',
                        &UNK_1010_27f4,&UNK_1010_27bf);
  FUN_1048_2773((undefined4 *)*(undefined4 *)(iVar2 + 0x198),(char)uVar1);
  uVar5 = FUN_1018_3b28(CONCAT22(DAT_1078_0e42._2_2_,(undefined2)DAT_1078_0e42),1,0,
                        (byte *)0x1048280a,(byte *)0x104827fb);
  if ((int)uVar5 == 3) {
    FUN_1048_2aba((undefined4 *)*(undefined4 *)(iVar2 + 0x1f0),'\x01');
  }
  else if ((int)uVar5 == 2) {
    FUN_1048_2aba((undefined4 *)*(undefined4 *)(iVar2 + 0x1ec),'\x01');
  }
  else {
    FUN_1048_2aba((undefined4 *)*(undefined4 *)(iVar2 + 0x1e8),'\x01');
  }
  uVar1 = FUN_1018_3c19(CONCAT22(DAT_1078_0e42._2_2_,(undefined2)DAT_1078_0e42),'\x01',
                        (byte *)0x1048281d,(byte *)0x10482811);
  FUN_1048_2773((undefined4 *)*(undefined4 *)(iVar2 + 0x1dc),(char)uVar1);
  uVar5 = FUN_1018_3b28(CONCAT22(DAT_1078_0e42._2_2_,(undefined2)DAT_1078_0e42),2,0,
                        (byte *)0x10482821,(byte *)0x10482811);
  if ((int)uVar5 == 3) {
    FUN_1048_2aba((undefined4 *)*(undefined4 *)(iVar2 + 0x1a8),'\x01');
  }
  else if ((int)uVar5 == 2) {
    FUN_1048_2aba((undefined4 *)*(undefined4 *)(iVar2 + 0x1a4),'\x01');
  }
  else {
    FUN_1048_2aba((undefined4 *)*(undefined4 *)(iVar2 + 0x1a0),'\x01');
  }
  uVar1 = FUN_1018_3c19(CONCAT22(DAT_1078_0e42._2_2_,(undefined2)DAT_1078_0e42),'\x01',
                        (byte *)0x10482830,(byte *)0x1048282b);
  FUN_1048_2773((undefined4 *)*(undefined4 *)(iVar2 + 0x1b4),(char)uVar1);
  uVar1 = FUN_1018_3c19(CONCAT22(DAT_1078_0e42._2_2_,(undefined2)DAT_1078_0e42),'\x01',
                        (byte *)0x1048281d,(byte *)0x1048282b);
  FUN_1048_2773((undefined4 *)*(undefined4 *)(iVar2 + 0x1e0),(char)uVar1);
  uVar5 = FUN_1018_3b28(CONCAT22(DAT_1078_0e42._2_2_,(undefined2)DAT_1078_0e42),1,0,
                        (byte *)0x1048283c,(byte *)0x1048282b);
  if ((int)uVar5 == 3) {
    FUN_1048_2aba((undefined4 *)*(undefined4 *)(iVar2 + 0x1cc),'\x01');
  }
  else if ((int)uVar5 == 2) {
    FUN_1048_2aba((undefined4 *)*(undefined4 *)(iVar2 + 0x1c0),'\x01');
  }
  else {
    FUN_1048_2aba((undefined4 *)*(undefined4 *)(iVar2 + 0x1bc),'\x01');
  }
  uVar1 = FUN_1018_3c19(CONCAT22(DAT_1078_0e42._2_2_,(undefined2)DAT_1078_0e42),'\x01',
                        (byte *)0x10482843,(byte *)0x1048282b);
  FUN_1048_2773((undefined4 *)*(undefined4 *)(iVar2 + 0x1d4),(char)uVar1);
  FUN_1070_39c4((undefined4 *)
                CONCAT13((char)((uint)DAT_1078_0e42._2_2_ >> 8),
                         CONCAT12((char)DAT_1078_0e42._2_2_,(undefined2)DAT_1078_0e42)));
  uVar1 = FUN_1048_2734(*(undefined4 *)(iVar2 + 0x1dc));
  if (((char)uVar1 == '\0') &&
     (uVar1 = FUN_1048_2734(*(undefined4 *)(iVar2 + 0x1e0)), (char)uVar1 == '\0')) {
    FUN_1048_2773((undefined4 *)*(undefined4 *)(iVar2 + 0x1e0),'\x01');
    FUN_1058_1d65((undefined4 *)*(undefined4 *)(iVar2 + 0x1e0),1);
  }
  uVar1 = FUN_1048_2734(*(undefined4 *)(iVar2 + 500));
  FUN_1058_1d65((undefined4 *)*(undefined4 *)(iVar2 + 400),(char)uVar1 == '\0');
  uVar1 = FUN_1048_2734(*(undefined4 *)(iVar2 + 500));
  FUN_1058_1d65((undefined4 *)*(undefined4 *)(iVar2 + 0x1c4),(char)uVar1 == '\0');
  uVar1 = FUN_1048_2734(*(undefined4 *)(iVar2 + 500));
  FUN_1058_1d65((undefined4 *)*(undefined4 *)(iVar2 + 0x1c8),(char)uVar1 == '\0');
  TfrmOptions_chkToetsenbordClick(param_1);
  TfrmOptions_chkMuisClick(param_1);
  return;
}


