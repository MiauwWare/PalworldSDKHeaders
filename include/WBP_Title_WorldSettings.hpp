#ifndef UE4SS_SDK_WBP_Title_WorldSettings_HPP
#define UE4SS_SDK_WBP_Title_WorldSettings_HPP

class UWBP_Title_WorldSettings_C : public UPalUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0450 (size: 0x8)
    class UWidgetAnimation* Anm_DefaultToDetail;                                      // 0x0458 (size: 0x8)
    class UCanvasPanel* Canvas_DifficultySetting;                                     // 0x0460 (size: 0x8)
    class UImage* Image;                                                              // 0x0468 (size: 0x8)
    class UImage* Image_1;                                                            // 0x0470 (size: 0x8)
    class UImage* Image_2;                                                            // 0x0478 (size: 0x8)
    class UImage* Image_3;                                                            // 0x0480 (size: 0x8)
    class UImage* Image_4;                                                            // 0x0488 (size: 0x8)
    class UImage* Image_5;                                                            // 0x0490 (size: 0x8)
    class UImage* Image_52;                                                           // 0x0498 (size: 0x8)
    class UImage* Image_105;                                                          // 0x04A0 (size: 0x8)
    class UOverlay* Overlay_MultiPlayBlock;                                           // 0x04A8 (size: 0x8)
    class UBP_PalRichTextBlock_C* RichText_DifficultyDesc;                            // 0x04B0 (size: 0x8)
    class UScrollBox* ScrollBox_DifficultySetting;                                    // 0x04B8 (size: 0x8)
    class USizeBox* SizeBox_CoopTips;                                                 // 0x04C0 (size: 0x8)
    class USizeBox* SizeBox_CrossPlay;                                                // 0x04C8 (size: 0x8)
    class UBP_PalTextBlock_C* Text_Caution_BaseCamp;                                  // 0x04D0 (size: 0x8)
    class UBP_PalTextBlock_C* Text_Caution_BaseCamp_1;                                // 0x04D8 (size: 0x8)
    class UBP_PalTextBlock_C* Text_Caution_BaseCampWorker;                            // 0x04E0 (size: 0x8)
    class UVerticalBox* VerticalBox_BaseSetting;                                      // 0x04E8 (size: 0x8)
    class UVerticalBox* VerticalBox_MultiSetting;                                     // 0x04F0 (size: 0x8)
    class UWBP_Title_SettingsButton_C* WBP_Title_SettingsButton_Cancel;               // 0x04F8 (size: 0x8)
    class UWBP_Title_SettingsButton_C* WBP_Title_SettingsButton_Confirm;              // 0x0500 (size: 0x8)
    class UWBP_Title_WorldSettingsInfo_C* WBP_Title_WorldSettingsInfo;                // 0x0508 (size: 0x8)
    class UWBP_Title_WorldSettingsInfo_C* WBP_Title_WorldSettingsInfo_1;              // 0x0510 (size: 0x8)
    class UWBP_Title_WorldSettingsInfo_C* WBP_Title_WorldSettingsInfo_2;              // 0x0518 (size: 0x8)
    class UWBP_Title_WorldSettingsInfo_C* WBP_Title_WorldSettingsInfo_3;              // 0x0520 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_AutoResetGuildNoOnlinePlayers; // 0x0528 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_AutoResetGuildTimeNoOnlinePlayers; // 0x0530 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_AutoSaveInterval;     // 0x0538 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_BaseCampMaxNumInGuild; // 0x0540 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_BaseCampWorkerNum;    // 0x0548 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_BuildObjectDamageRate; // 0x0550 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_BuildObjectDeteriorationRate; // 0x0558 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_CollectionDropRate;   // 0x0560 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_CollectionObjectHpRate; // 0x0568 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_CollectionObjectRespawnSpeedRate; // 0x0570 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_Crossplay;            // 0x0578 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_DayTimeSpeedRate;     // 0x0580 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_DeathPenalty;         // 0x0588 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_Difficulty_InnerSetting; // 0x0590 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_DifficultyCustom;     // 0x0598 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_DifficultySetting;    // 0x05A0 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_EggHatchingTimeRate;  // 0x05A8 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_EnableFastTravel;     // 0x05B0 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_EnableFastTravelOnlyBaseCamp; // 0x05B8 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_EnablePoop;           // 0x05C0 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_EnablePredatorPal;    // 0x05C8 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_EnableRaid;           // 0x05D0 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_EnemyDropItemRate;    // 0x05D8 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_EquipmentDamageRate;  // 0x05E0 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_ExpRate;              // 0x05E8 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_GPSExport;            // 0x05F0 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_GPSImport;            // 0x05F8 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_GuildPlayerMaxNum;    // 0x0600 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_HardcoreMode;         // 0x0608 (size: 0x8)
    class UBP_PalRichTextBlock_C* WorldSettings_Invitecode_Notice;                    // 0x0610 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_ItemCorruptionRate;   // 0x0618 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_ItemWeightRate;       // 0x0620 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_MaxBuildingLimitNum;  // 0x0628 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_MaxDropItemNum;       // 0x0630 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_MaxPoopNum;           // 0x0638 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_MonsterFarmActionSpeedRate; // 0x0640 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_MultiSetting;         // 0x0648 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_NightTimeSpeedRate;   // 0x0650 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_PalAutoHPRegeneRate;  // 0x0658 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_PalAutoHpRegeneRateInSleep; // 0x0660 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_PalCaptureRateAdd;    // 0x0668 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_PalDamageRateAttack;  // 0x0670 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_PalDamageRateDefense; // 0x0678 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_PalLost;              // 0x0680 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_PalSpawnNumRate;      // 0x0688 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_PalStaminaDecreaseRate; // 0x0690 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_PalStomachDecreaseRate; // 0x0698 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_PasswordOnOff;        // 0x06A0 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_PasswordSetting;      // 0x06A8 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_PhysicsActiveDropItemMaxNum; // 0x06B0 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_PlayerAutoHPRegeneRate; // 0x06B8 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_PlayerAutoHPRegeneRateInSleep; // 0x06C0 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_PlayerDamageRateDefense; // 0x06C8 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_PlayerDamagerRateAttack; // 0x06D0 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_PlayerStaminaDecreaseRate; // 0x06D8 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_PlayerStomachDecreaseRate; // 0x06E0 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_Randomizer;           // 0x06E8 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_RandomizerPalLevelRandom; // 0x06F0 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_RandomizerSeed;       // 0x06F8 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_SupplyDropSpan;       // 0x0700 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_WorkSpeedRate;        // 0x0708 (size: 0x8)
    class UWBP_Title_WorldSettings_ListContent_C* WorldSettings_WorldName;            // 0x0710 (size: 0x8)
    FWBP_Title_WorldSettings_COnClickedCancel OnClickedCancel;                        // 0x0718 (size: 0x10)
    void OnClickedCancel();
    FWBP_Title_WorldSettings_COnClickedConfirm OnClickedConfirm;                      // 0x0728 (size: 0x10)
    void OnClickedConfirm();
    bool IsCustomDifficultySetting;                                                   // 0x0738 (size: 0x1)
    FPalOptionWorldStaticSettings SatticWorldSetting;                                 // 0x0740 (size: 0x1B0)
    FPalOptionWorldSettings CachedOriginalWorldSetting;                               // 0x08F0 (size: 0x208)
    FPalOptionWorldSettings EditedWorldSetting;                                       // 0x0AF8 (size: 0x208)
    bool IsEditedSettingFlag;                                                         // 0x0D00 (size: 0x1)
    bool IsEditedFromPreset;                                                          // 0x0D01 (size: 0x1)
    bool Is New World;                                                                // 0x0D02 (size: 0x1)
    FWBP_Title_WorldSettings_COnClickedWorldNameInputButton OnClickedWorldNameInputButton; // 0x0D08 (size: 0x10)
    void OnClickedWorldNameInputButton();
    FWBP_Title_WorldSettings_COnClickedRandomizerSeedInputButton OnClickedRandomizerSeedInputButton; // 0x0D18 (size: 0x10)
    void OnClickedRandomizerSeedInputButton();
    bool IsEditedInCustomSetting;                                                     // 0x0D28 (size: 0x1)
    bool IsSetupInProgress;                                                           // 0x0D29 (size: 0x1)
    bool IsTogglePanelInProgress;                                                     // 0x0D2A (size: 0x1)
    bool Is PS5;                                                                      // 0x0D2B (size: 0x1)
    bool Is Xbox;                                                                     // 0x0D2C (size: 0x1)
    bool Is Steam;                                                                    // 0x0D2D (size: 0x1)
    EPalAllowConnectPlatform AllowConnectPlatform;                                    // 0x0D2E (size: 0x1)
    bool IsMac;                                                                       // 0x0D2F (size: 0x1)
    bool Is CrossPlay On;                                                             // 0x0D30 (size: 0x1)
    class UWidget* LastHoveredFocusTargetForSettingMode;                              // 0x0D38 (size: 0x8)
    TArray<int32> BuildingMaxNumIndexArray;                                           // 0x0D40 (size: 0x10)
    TArray<int32> PhysicsActiveDropItemMaxNumArray;                                   // 0x0D50 (size: 0x10)

    void ConvertUIIndexToPhysicsActiveDropItemMaxNum(int32 UIIndex, int32& BuildingNum);
    void ConvertValueToPhysicsActiveDropItemMaxNumIndex(int32 BuildingLimitNum, int32& UIIndex);
    void CreatePhysicsActiveDropItemMaxNumSettingStrings(TArray<FString>& OutStrings);
    void RoundWorldSettingsToThreshold(FPalOptionWorldSettings InSettings, FPalOptionWorldSettings& OutSettings);
    void OnHoveredSettingButton(class UWBP_Title_WorldSettings_ListContent_C* Widget);
    void OnClosedWorldSettingThresholdsCautionDialog(class UPalHUDDispatchParameterBase* Param);
    void TryOpenWorldSettingThresholdsCautionDialog(bool& bOpenedDialog);
    void CheckThreshold();
    void Set Cross Platform for Myself(TArray<EPalAllowConnectPlatform>& AllowConnectCrossPlatform);
    void ShouldDisplayHardcorePreset(bool& bShouldDisplay);
    void UpdatePalLostVisibility();
    void UpdateHardcoreVisibility();
    void ConvertUIIndexToBuildingLimitNum(int32 UIIndex, int32& BuildingNum);
    void ConvertValueToBuildingLimitUIIndex(int32 BuildingLimitNum, int32& UIIndex);
    void ConvertIndexToAutoSaveTime(int32 Index, double& Time);
    void Update Randomizer Seed Visibility();
    void GetRandomizerSeed(FString& WorldName);
    void SetRandomizerSeed(FString NewSeed);
    void ConvertAutoSaveTimeToIndex(double Time, int32& Index);
    void CreateAutoSaveSettingStrings(TArray<FString>& OutStrings);
    void ConvertUIIndexToRandomizerMode(int32 UIIndex, EPalRandomizerType& RandomizerType);
    void ConvertRandomizerModeToUIIndex(EPalRandomizerType RandomizerType, int32& UIIndex);
    void CreateRandomizerModeSettingStrings(TArray<FString>& OutStrings);
    void SetWorldName(FString NewWorldName);
    void GetWorldName(FString& WorldName);
    void IsEditedSetting(bool& IsEdited);
    void Mark Dirty World Setting and Update List Content();
    void ApplyDifficultyPreset(EPalOptionWorldDifficulty DifficultyType);
    void GetEditedWorldSetting(FPalOptionWorldSettings& WorldSetting);
    void ConvertUIIndexToDeathPenalty(int32 UIIndex, EPalOptionWorldDeathPenalty& DeathPenaltyType);
    void ConvertDeathPenaltyToUIIndex(EPalOptionWorldDeathPenalty DeathPenaltyType, int32& UIIndex);
    void CreateBuildingLimitTypeSettingStrings(TArray<FString>& OutStrings);
    void CreateDeathPenaltySettingStrings(TArray<FString>& OutStrings);
    void EndCustomDifficultySetting();
    void IsEditingCustomDifficulty(bool& IsEditing);
    void DisplayDifficultyDesc(EPalOptionWorldDifficulty DifficultyTyper);
    void ConvertUIIndexToDifficulty(int32 UIIndex, EPalOptionWorldDifficulty& DifficultyType);
    void ConvertDifficultyToUIIndex(EPalOptionWorldDifficulty DifficultyType, int32& UIIndex);
    void CreateDifficultySettingStrings(TArray<FString>& OutStrings);
    void CancelTextEdit();
    void IsTextEditing(bool& IsEditing);
    void GetFocusTarget(class UWidget*& TargetWidget);
    void ApplyWorldSettingToUI(FPalOptionWorldSettings WorldSetting);
    void Setup(FPalOptionWorldSettings WorldSetting, bool IsNewWorld, bool CanMulti, FString WorldSaveDirectoryName, FString WorldName);
    void OnCompleted_FCEE51EC4FF3A80B8C1E5A9EA130F6A4(bool bIsReset, bool bCanPlay, EPalMultiplayRestrictReason MultiplayRestrictReason);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_Difficulty_InnerSetting_K2Node_ComponentBoundEvent_8_OnChangedSelectIndex__DelegateSignature(int32 NewIndex);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_DayTimeSpeedRate_K2Node_ComponentBoundEvent_9_OnChangedValue__DelegateSignature(double NewValue);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_NightTimeSpeedRate_K2Node_ComponentBoundEvent_10_OnChangedValue__DelegateSignature(double NewValue);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_ExpRate_K2Node_ComponentBoundEvent_11_OnChangedValue__DelegateSignature(double NewValue);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_PalCaptureRateAdd_K2Node_ComponentBoundEvent_12_OnChangedValue__DelegateSignature(double NewValue);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_PalSpawnNumRate_K2Node_ComponentBoundEvent_13_OnChangedValue__DelegateSignature(double NewValue);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_PalDamageRateAttack_K2Node_ComponentBoundEvent_14_OnChangedValue__DelegateSignature(double NewValue);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_PalDamageRateDefense_K2Node_ComponentBoundEvent_15_OnChangedValue__DelegateSignature(double NewValue);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_PalStomachDecreaseRate_K2Node_ComponentBoundEvent_16_OnChangedValue__DelegateSignature(double NewValue);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_PalStaminaDecreaseRate_K2Node_ComponentBoundEvent_17_OnChangedValue__DelegateSignature(double NewValue);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_PalAutoHPRegeneRate_K2Node_ComponentBoundEvent_18_OnChangedValue__DelegateSignature(double NewValue);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_PalAutoHpRegeneRateInSleep_K2Node_ComponentBoundEvent_19_OnChangedValue__DelegateSignature(double NewValue);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_PlayerDamagerRateAttack_K2Node_ComponentBoundEvent_20_OnChangedValue__DelegateSignature(double NewValue);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_PlayerDamageRateDefense_K2Node_ComponentBoundEvent_21_OnChangedValue__DelegateSignature(double NewValue);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_PlayerStomachDecreaseRate_K2Node_ComponentBoundEvent_22_OnChangedValue__DelegateSignature(double NewValue);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_PlayerStaminaDecreaseRate_K2Node_ComponentBoundEvent_23_OnChangedValue__DelegateSignature(double NewValue);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_PlayerAutoHPRegeneRate_K2Node_ComponentBoundEvent_24_OnChangedValue__DelegateSignature(double NewValue);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_PlayerAutoHPRegeneRateInSleep_K2Node_ComponentBoundEvent_25_OnChangedValue__DelegateSignature(double NewValue);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_BuildObjectDamageRate_K2Node_ComponentBoundEvent_26_OnChangedValue__DelegateSignature(double NewValue);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_CollectionDropRate_K2Node_ComponentBoundEvent_27_OnChangedValue__DelegateSignature(double NewValue);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_CollectionObjectHpRate_K2Node_ComponentBoundEvent_28_OnChangedValue__DelegateSignature(double NewValue);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_CollectionObjectRespawnSpeedRate_K2Node_ComponentBoundEvent_29_OnChangedValue__DelegateSignature(double NewValue);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_EnemyDropItemRate_K2Node_ComponentBoundEvent_30_OnChangedValue__DelegateSignature(double NewValue);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_DeathPenalty_K2Node_ComponentBoundEvent_32_OnChangedSelectIndex__DelegateSignature(int32 NewIndex);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_AutoResetGuildNoOnlinePlayers_K2Node_ComponentBoundEvent_33_OnSwitchChanged__DelegateSignature(bool IsOn);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_AutoResetGuildTimeNoOnlinePlayers_K2Node_ComponentBoundEvent_34_OnChangedValue__DelegateSignature(double NewValue);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_AGuildPlayerMaxNum_K2Node_ComponentBoundEvent_35_OnChangedValue__DelegateSignature(double NewValue);
    void TogglePanel(bool IsCustomPanel);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_WorldName_K2Node_ComponentBoundEvent_31_OnClickedSettingButton__DelegateSignature();
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_EggHatchingTimeRate_K2Node_ComponentBoundEvent_4_OnChangedValue__DelegateSignature(double NewValue);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_BuildObjectDeteriorationRate_K2Node_ComponentBoundEvent_36_OnChangedValue__DelegateSignature(double NewValue);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_EnablePoop_K2Node_ComponentBoundEvent_37_OnSwitchChanged__DelegateSignature(bool IsOn);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_MaxPoopNum_K2Node_ComponentBoundEvent_38_OnChangedValue__DelegateSignature(double NewValue);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_MaxDropItemNum_K2Node_ComponentBoundEvent_39_OnChangedValue__DelegateSignature(double NewValue);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_EnableRaid_K2Node_ComponentBoundEvent_40_OnSwitchChanged__DelegateSignature(bool IsOn);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_BaseCampWorkerNum_K2Node_ComponentBoundEvent_41_OnChangedValue__DelegateSignature(double NewValue);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_Randomizer_K2Node_ComponentBoundEvent_42_OnChangedSelectIndex__DelegateSignature(int32 NewIndex);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_RandomizerSeed_K2Node_ComponentBoundEvent_43_OnClickedSettingButton__DelegateSignature();
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_BaseCampMaxNumInGuild_K2Node_ComponentBoundEvent_44_OnChangedValue__DelegateSignature(double NewValue);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_AutoSaveInterval_K2Node_ComponentBoundEvent_46_OnChangedSelectIndex__DelegateSignature(int32 NewIndex);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_SupplyDropSpan_K2Node_ComponentBoundEvent_45_OnChangedValue__DelegateSignature(double NewValue);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_PalLost_K2Node_ComponentBoundEvent_47_OnSwitchChanged__DelegateSignature(bool IsOn);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_HardcoreMode_K2Node_ComponentBoundEvent_48_OnSwitchChanged__DelegateSignature(bool IsOn);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_EnableFastTravel_K2Node_ComponentBoundEvent_49_OnSwitchChanged__DelegateSignature(bool IsOn);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_ItemWeightRate_K2Node_ComponentBoundEvent_50_OnChangedValue__DelegateSignature(double NewValue);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_EnablePredatorPal_K2Node_ComponentBoundEvent_51_OnSwitchChanged__DelegateSignature(bool IsOn);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_MaxBuildingLimitNum_K2Node_ComponentBoundEvent_53_OnChangedSelectIndex__DelegateSignature(int32 NewIndex);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_RandomizerSeed_K2Node_ComponentBoundEvent_54_OnComittedText__DelegateSignature(FString NewString);
    void Destruct();
    void BndEvt__WBP_Title_WorldSettings_WBP_Title_WorldSettings_ListContent_DifficultyCustom_K2Node_ComponentBoundEvent_7_OnClickedSettingButton__DelegateSignature();
    void BndEvt__WBP_Title_WorldSettings_WBP_Title_WorldSettings_ListContent_DifficultySetting_K2Node_ComponentBoundEvent_6_OnChangedSelectIndex__DelegateSignature(int32 NewIndex);
    void BndEvt__WBP_Title_WorldSettings_WBP_Title_WorldSettings_ListContent_PasswordSetting_K2Node_ComponentBoundEvent_5_OnComittedText__DelegateSignature(FString NewString);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_RandomizerLevelFixed_K2Node_ComponentBoundEvent_55_OnSwitchChanged__DelegateSignature(bool IsOn);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_GPSExport_K2Node_ComponentBoundEvent_56_OnSwitchChanged__DelegateSignature(bool IsOn);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_GPSImport_K2Node_ComponentBoundEvent_57_OnSwitchChanged__DelegateSignature(bool IsOn);
    void BndEvt__WBP_Title_WorldSettings_WBP_Title_WorldSettings_ListContent_PasswordOnOff_K2Node_ComponentBoundEvent_3_OnSwitchChanged__DelegateSignature(bool IsOn);
    void BndEvt__WBP_Title_WorldSettings_WBP_Title_SettingsButton_K2Node_ComponentBoundEvent_2_OnClicked__DelegateSignature();
    void BndEvt__WBP_Title_WorldSettings_WBP_Title_SettingsButton_1_K2Node_ComponentBoundEvent_1_OnClicked__DelegateSignature();
    void BndEvt__WBP_Title_WorldSettings_WBP_Title_WorldSettings_ListContent_MultiSetting_K2Node_ComponentBoundEvent_0_OnSwitchChanged__DelegateSignature(bool IsOn);
    void Construct();
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_Crossplay_K2Node_ComponentBoundEvent_58_OnSwitchChanged__DelegateSignature(bool IsOn);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_EquipmentDamageRate_K2Node_ComponentBoundEvent_52_OnChangedValue__DelegateSignature(double NewValue);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_ItemCorruptionRate_K2Node_ComponentBoundEvent_59_OnChangedValue__DelegateSignature(double NewValue);
    void OnClickedConfirmEventInternal();
    void BndEvt__WBP_Title_WorldSettings_WBP_Title_SettingsButton_Confirm_K2Node_ComponentBoundEvent_60_OnHovered__DelegateSignature(class UWBP_Title_SettingsButton_C* Widget);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_EnableFastTravelOnlyBaseCamp_K2Node_ComponentBoundEvent_61_OnSwitchChanged__DelegateSignature(bool IsOn);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_WorkSpeedRate_K2Node_ComponentBoundEvent_64_OnChangedValue__DelegateSignature(double NewValue);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_MonsterFarmActionSpeedRate_K2Node_ComponentBoundEvent_4_OnChangedValue__DelegateSignature(double NewValue);
    void BndEvt__WBP_Title_WorldSettings_WorldSettings_PhysicsActiveDropItemMaxNum_K2Node_ComponentBoundEvent_63_OnChangedSelectIndex__DelegateSignature(int32 NewIndex);
    void ExecuteUbergraph_WBP_Title_WorldSettings(int32 EntryPoint);
    void OnClickedRandomizerSeedInputButton__DelegateSignature();
    void OnClickedWorldNameInputButton__DelegateSignature();
    void OnClickedConfirm__DelegateSignature();
    void OnClickedCancel__DelegateSignature();
}; // Size: 0xD60

#endif
