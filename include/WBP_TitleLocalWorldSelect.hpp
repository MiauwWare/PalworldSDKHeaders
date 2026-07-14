#ifndef UE4SS_SDK_WBP_TitleLocalWorldSelect_HPP
#define UE4SS_SDK_WBP_TitleLocalWorldSelect_HPP

class UWBP_TitleLocalWorldSelect_C : public UPalUILocalWorldSelectBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x04C8 (size: 0x8)
    class UImage* Image_69;                                                           // 0x04D0 (size: 0x8)
    class UOverlay* Overlay_Root;                                                     // 0x04D8 (size: 0x8)
    class UWBP_Title_WorldMenu_Head_C* WBP_Title_WorldMenu_Head;                      // 0x04E0 (size: 0x8)
    class UWBP_Title_WorldSelect_C* WBP_Title_WorldSelect;                            // 0x04E8 (size: 0x8)
    FString SelectedWorldSaveDirectoryName;                                           // 0x04F0 (size: 0x10)
    class UWidget* ForceFocusTarget;                                                  // 0x0500 (size: 0x8)
    TMap<class FString, class FPalUILocalWorldDisplayData> CachedDisplayInfo;         // 0x0508 (size: 0x50)
    FString Selected World Name;                                                      // 0x0558 (size: 0x10)
    FString Options;                                                                  // 0x0568 (size: 0x10)
    FPalOptionWorldSettings SelectedWorldOptionSettings;                              // 0x0578 (size: 0x208)

    void OnClosedWorldSettingThresholdsCautionDialog(class UPalHUDDispatchParameterBase* Param);
    void TryOpenWorldSettingThresholdsCautionDialog(bool& bOpened);
    void OnClosedSuccessedRestoreDialog(bool bResult);
    void OnClosedFailedRestoreDialog(bool bResult);
    void OnClosedRestoreDataDialog(bool bResult);
    void OpenRestoreWorldCheckDialog();
    void On Closed Delete World Window(class UPalHUDDispatchParameterBase* Param);
    void On Closed World Setting Window(class UPalHUDDispatchParameterBase* Param);
    void OnCancelAction();
    void SetupWorldList();
    class UWidget* BP_GetDesiredFocusTarget();
    void OnCompleted_9E90A95E4884F409B5BB1E8F7B4194E1(bool bIsReset, bool bCanPlay, EPalMultiplayRestrictReason MultiplayRestrictReason);
    void Construct();
    void OnInitialized();
    void OnSetup();
    void BndEvt__WBP_TitleLocalWorldSelect_WBP_Title_WorldSelect_K2Node_ComponentBoundEvent_0_OnClickedWorldButton__DelegateSignature(class UWBP_Title_WorldSelect_ListContent_C* ButtonWidget);
    void BndEvt__WBP_TitleLocalWorldSelect_WBP_Title_WorldSelect_K2Node_ComponentBoundEvent_1_OnClickedNewWorldButton__DelegateSignature(class UWBP_Title_WorldSelect_CreateWorld_ListContent_C* ButtonWidget);
    void BndEvt__WBP_TitleLocalWorldSelect_WBP_Title_WorldSelect_K2Node_ComponentBoundEvent_2_OnClickedStartWorldButton__DelegateSignature();
    void Destruct();
    void BndEvt__WBP_TitleLocalWorldSelect_WBP_Title_WorldSelect_K2Node_ComponentBoundEvent_3_OnClickedWorldSettingButton__DelegateSignature();
    void BndEvt__WBP_TitleLocalWorldSelect_WBP_Title_WorldSelect_K2Node_ComponentBoundEvent_4_OnClickedDeleteWorldButton__DelegateSignature();
    void BndEvt__WBP_TitleLocalWorldSelect_WBP_Title_WorldSelect_K2Node_ComponentBoundEvent_5_OnClickedOpenDirectoryButton__DelegateSignature(class UWBP_Title_WorldSelect_ListContent_C* SelectedWorldButton);
    void BndEvt__WBP_TitleLocalWorldSelect_WBP_Title_WorldSelect_K2Node_ComponentBoundEvent_6_OnClickedSelectBackupButton__DelegateSignature(class UWBP_Title_WorldSelect_ListContent_C* SelectedWorldButton);
    void OnClickedStartWorldButtonEventInternal();
    void BndEvt__WBP_TitleLocalWorldSelect_WBP_Title_WorldSelect_K2Node_ComponentBoundEvent_7_OnClickedCloseButton__DelegateSignature();
    void ExecuteUbergraph_WBP_TitleLocalWorldSelect(int32 EntryPoint);
}; // Size: 0x780

#endif
