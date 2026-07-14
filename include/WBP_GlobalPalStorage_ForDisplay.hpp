#ifndef UE4SS_SDK_WBP_GlobalPalStorage_ForDisplay_HPP
#define UE4SS_SDK_WBP_GlobalPalStorage_ForDisplay_HPP

class UWBP_GlobalPalStorage_ForDisplay_C : public UPalUIGlobalPalStorage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0488 (size: 0x8)
    class UCircularThrobber* CircularThrobber_37;                                     // 0x0490 (size: 0x8)
    class UImage* Image_38;                                                           // 0x0498 (size: 0x8)
    class UOverlay* Overlay_Importing;                                                // 0x04A0 (size: 0x8)
    class UWBP_IngameMenu_PalBoxGlobal_C* WBP_IngameMenu_PalBoxGlobal;                // 0x04A8 (size: 0x8)
    FF_PalUIGlobalPalStorageExportCacheData ExportCache;                              // 0x04B0 (size: 0x10)
    TArray<FPalInstanceID> CachedRemoveInstanceIDArray;                               // 0x04C0 (size: 0x10)
    bool bWaitingImport;                                                              // 0x04D0 (size: 0x1)
    FDataTableRowHandle TutorialMsgID;                                                // 0x04D8 (size: 0x10)
    FF_PalUIGlobalPalStorageImportCacheData ImportCache;                              // 0x04E8 (size: 0xC)
    FPalDataTableRowName_UIInputAction FavoriteAction;                                // 0x04F4 (size: 0x8)
    FPalDataTableRowName_UIInputAction ShowPalDetailAction;                           // 0x04FC (size: 0x8)
    FDataTableRowHandle RemoveDataMsgID;                                              // 0x0508 (size: 0x10)
    FPalDataTableRowName_UIInputAction SendSlotAction;                                // 0x0518 (size: 0x8)
    FPalUIActionBindData ShowPalDetailActionHandle;                                   // 0x0520 (size: 0x4)
    FPalUIActionBindData FavoriteActionhandle;                                        // 0x0524 (size: 0x4)
    FPalUIActionBindData SendSlotActionhandle;                                        // 0x0528 (size: 0x4)
    FPalDataTableRowName_UIInputAction ToggleSkillInfoInput;                          // 0x052C (size: 0x8)
    FPalUIActionBindData ToggleSkillInfoActionHandle;                                 // 0x0534 (size: 0x4)

    void OnInputAction_ToggleSkillInfo();
    void RestorePalBoxSlotPage(int32 FocusSlotIndex);
    void RestoreGlobalPalBoxSlotFocus(int32 SlotIndex);
    void HandleExportSuccess(int32 ExportDataIndex);
    void RegisterPalOperationAction();
    void Unregister Pal Operation Action();
    void IsWaitingImport(bool& bWaiting);
    void CanOpenPalDetail(bool& bCanOpen);
    void Set Enable Show Pal Status Action(bool bIsEnableAction);
    void OnSendSlotAction();
    class UPalUIGlobalPalStorageList* GetGlobalStorageListUI();
    void OnShowPalDetailAction();
    void OnFavoriteShortcutAction();
    void OnImport(EPalGlobalStorageImportResult Result, const FPalGlobalPalStorageImportResultAdditionalData& AdditionalData);
    void OnClosedImportOverwriteCheckWindow(class UPalHUDDispatchParameterBase* Param);
    void OpenImportOverwriteWindow(FPalGlobalPalStorageImportResultAdditionalData AdditionalData);
    void OnClosedExportOverwriteCheckWindow(class UPalHUDDispatchParameterBase* Param);
    void SetImportingMode(bool bImporting);
    void OnCancelAction();
    void OnDialogClosed_CheckRemove(bool bResult);
    void OnDialogClosed_DoNothing(bool bResult);
    void HandleExportFailed(EPalGlobalStorageExportResult Result, class UPalIndividualCharacterSlot* TargetSlot, int32 ExportDataIndex, const FPalGlobalPalStorageExportOption& ExportOption);
    class UWidget* BP_GetDesiredFocusTarget();
    void OnSaveGPSData(bool bIsSuccess);
    void Construct();
    void OnReadyGPSSubsystem();
    void Destruct();
    void OnSetup();
    void BndEvt__WBP_GlobalPalStorage_ForDisplay_WBP_IngameMenu_PalBoxGlobal_K2Node_ComponentBoundEvent_0_OnSelectedInGameBoxSlot__DelegateSignature(class UWBP_PalCharacterSlotButtonBase_C* Widget, EPalItemSlotPressType PressType);
    void BndEvt__WBP_GlobalPalStorage_ForDisplay_WBP_IngameMenu_PalBoxGlobal_K2Node_ComponentBoundEvent_1_OnSelectedGPSSlot__DelegateSignature(class UWBP_PalCharacterSlotButtonBase_C* Widget, EPalItemSlotPressType PressType);
    void BndEvt__WBP_GlobalPalStorage_ForDisplay_WBP_IngameMenu_PalBoxGlobal_K2Node_ComponentBoundEvent_2_OnConfirmRemoveData__DelegateSignature(TArray<FPalInstanceID>& SelectedInstanceIDArray);
    void BndEvt__WBP_GlobalPalStorage_ForDisplay_WBP_IngameMenu_PalBoxGlobal_K2Node_ComponentBoundEvent_3_OnStartRemoveDataMode__DelegateSignature();
    void OnStartImport(int32 GPSDataIndex, int32 TargetSlotIndex, const FPalGlobalPalStorageImportOption& ImportOption);
    void BndEvt__WBP_GlobalPalStorage_ForDisplay_WBP_IngameMenu_PalBoxGlobal_K2Node_ComponentBoundEvent_4_OnClickedCloseButton__DelegateSignature();
    void BndEvt__WBP_GlobalPalStorage_ForDisplay_WBP_IngameMenu_PalBoxGlobal_K2Node_ComponentBoundEvent_5_OnRightClickedLocalBoxSlot__DelegateSignature(class UWBP_PalCharacterSlotButtonBase_C* Widget);
    void BndEvt__WBP_GlobalPalStorage_ForDisplay_WBP_IngameMenu_PalBoxGlobal_K2Node_ComponentBoundEvent_6_OnRightClickedGlobalBoxSlot__DelegateSignature(class UWBP_PalCharacterSlotButtonBase_C* Widget);
    void BndEvt__WBP_GlobalPalStorage_ForDisplay_WBP_IngameMenu_PalBoxGlobal_K2Node_ComponentBoundEvent_7_OnHoveredGPSSlot__DelegateSignature(class UWBP_PalCharacterSlotButtonBase_C* Widget);
    void BndEvt__WBP_GlobalPalStorage_ForDisplay_WBP_IngameMenu_PalBoxGlobal_K2Node_ComponentBoundEvent_8_OnHoveredInGameBoxSlot__DelegateSignature(class UWBP_PalCharacterSlotButtonBase_C* Widget);
    void BndEvt__WBP_GlobalPalStorage_ForDisplay_WBP_IngameMenu_PalBoxGlobal_K2Node_ComponentBoundEvent_9_OnEndRemoveDataMode__DelegateSignature();
    void ExecuteUbergraph_WBP_GlobalPalStorage_ForDisplay(int32 EntryPoint);
}; // Size: 0x538

#endif
