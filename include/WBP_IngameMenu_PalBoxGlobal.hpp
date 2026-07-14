#ifndef UE4SS_SDK_WBP_IngameMenu_PalBoxGlobal_HPP
#define UE4SS_SDK_WBP_IngameMenu_PalBoxGlobal_HPP

class UWBP_IngameMenu_PalBoxGlobal_C : public UPalUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0450 (size: 0x8)
    class UCanvasPanel* Canvas_CancelGuide;                                           // 0x0458 (size: 0x8)
    class UCanvasPanel* Canvas_GlobalBoxImage;                                        // 0x0460 (size: 0x8)
    class UCanvasPanel* Canvas_RemoveGuide;                                           // 0x0468 (size: 0x8)
    class UCanvasPanel* Canvas_WorldSetting;                                          // 0x0470 (size: 0x8)
    class UImage* Image_6;                                                            // 0x0478 (size: 0x8)
    class UImage* Image_7;                                                            // 0x0480 (size: 0x8)
    class UImage* Image_8;                                                            // 0x0488 (size: 0x8)
    class UImage* Image_71;                                                           // 0x0490 (size: 0x8)
    class UImage* Image_150;                                                          // 0x0498 (size: 0x8)
    class UImage* Image_Frame;                                                        // 0x04A0 (size: 0x8)
    class UImage* Image_FrameEffect_B;                                                // 0x04A8 (size: 0x8)
    class UImage* Image_FrameEffect_B_1;                                              // 0x04B0 (size: 0x8)
    class UImage* Image_FrameEffect_L;                                                // 0x04B8 (size: 0x8)
    class UImage* Image_FrameEffect_L_1;                                              // 0x04C0 (size: 0x8)
    class UImage* Image_FrameEffect_R;                                                // 0x04C8 (size: 0x8)
    class UImage* Image_FrameEffect_R_1;                                              // 0x04D0 (size: 0x8)
    class UImage* Image_FrameEffect_T;                                                // 0x04D8 (size: 0x8)
    class UImage* Image_FrameEffect_T_1;                                              // 0x04E0 (size: 0x8)
    class UImage* Image_GuideBase;                                                    // 0x04E8 (size: 0x8)
    class UImage* Image_GuideBase_1;                                                  // 0x04F0 (size: 0x8)
    class UImage* Image_Pattern_L;                                                    // 0x04F8 (size: 0x8)
    class UImage* Image_Pattern_R;                                                    // 0x0500 (size: 0x8)
    class UBP_PalTextBlock_C* Text_WorldSetting;                                      // 0x0508 (size: 0x8)
    class UWBP_BoxPalList_C* WBP_BoxPalList;                                          // 0x0510 (size: 0x8)
    class UWBP_CommonButton_C* WBP_CommonButton_RemoveData;                           // 0x0518 (size: 0x8)
    class UWBP_GlobalBoxPalList_C* WBP_GlobalBoxPalList;                              // 0x0520 (size: 0x8)
    class UWBP_IngameMenu_PalBox_PalDetail_C* WBP_IngameMenu_PalBox_PalDetail;        // 0x0528 (size: 0x8)
    class UWBP_Menu_btn_C* WBP_Menu_btn;                                              // 0x0530 (size: 0x8)
    class UWBP_PalKeyGuideIcon_C* WBP_PalKeyGuideIcon;                                // 0x0538 (size: 0x8)
    class UWBP_PalKeyGuideIcon_C* WBP_PalKeyGuideIcon_1;                              // 0x0540 (size: 0x8)
    class UWBP_PalKeyGuideIcon_C* WBP_PalKeyGuideIcon_2;                              // 0x0548 (size: 0x8)
    FWBP_IngameMenu_PalBoxGlobal_COnSelectedInGameBoxSlot OnSelectedInGameBoxSlot;    // 0x0550 (size: 0x10)
    void OnSelectedInGameBoxSlot(class UWBP_PalCharacterSlotButtonBase_C* Widget, EPalItemSlotPressType PressType);
    FWBP_IngameMenu_PalBoxGlobal_COnSelectedGPSSlot OnSelectedGPSSlot;                // 0x0560 (size: 0x10)
    void OnSelectedGPSSlot(class UWBP_PalCharacterSlotButtonBase_C* Widget, EPalItemSlotPressType PressType);
    FPalDataTableRowName_UIInputAction StartRemoveDataAction;                         // 0x0570 (size: 0x8)
    bool bIsRemoveDataMode;                                                           // 0x0578 (size: 0x1)
    FWBP_IngameMenu_PalBoxGlobal_COnStartRemoveDataMode OnStartRemoveDataMode;        // 0x0580 (size: 0x10)
    void OnStartRemoveDataMode();
    FWBP_IngameMenu_PalBoxGlobal_COnEndRemoveDataMode OnEndRemoveDataMode;            // 0x0590 (size: 0x10)
    void OnEndRemoveDataMode();
    FWBP_IngameMenu_PalBoxGlobal_COnConfirmRemoveData OnConfirmRemoveData;            // 0x05A0 (size: 0x10)
    void OnConfirmRemoveData(TArray<FPalInstanceID>& SelectedInstanceIDArray);
    TArray<FPalInstanceID> SelectedRemoveInstanceIDArray;                             // 0x05B0 (size: 0x10)
    FPalDataTableRowName_UIInputAction PrevPageInputAction;                           // 0x05C0 (size: 0x8)
    FPalDataTableRowName_UIInputAction NextPageInputAction;                           // 0x05C8 (size: 0x8)
    bool IsGPSHovered;                                                                // 0x05D0 (size: 0x1)
    FWBP_IngameMenu_PalBoxGlobal_COnClickedCloseButton OnClickedCloseButton;          // 0x05D8 (size: 0x10)
    void OnClickedCloseButton();
    FDataTableRowHandle NotArrowImportMsgID;                                          // 0x05E8 (size: 0x10)
    FDataTableRowHandle NotArrowExportMsgID;                                          // 0x05F8 (size: 0x10)
    FWBP_IngameMenu_PalBoxGlobal_COnRightClickedLocalBoxSlot OnRightClickedLocalBoxSlot; // 0x0608 (size: 0x10)
    void OnRightClickedLocalBoxSlot(class UWBP_PalCharacterSlotButtonBase_C* Widget);
    FWBP_IngameMenu_PalBoxGlobal_COnRightClickedGlobalBoxSlot OnRightClickedGlobalBoxSlot; // 0x0618 (size: 0x10)
    void OnRightClickedGlobalBoxSlot(class UWBP_PalCharacterSlotButtonBase_C* Widget);
    TSoftObjectPtr<UWBP_PalCharacterSlotButtonBase_C> LastHoveredSlotWidget;          // 0x0628 (size: 0x30)
    FWBP_IngameMenu_PalBoxGlobal_COnHoveredGPSSlot OnHoveredGPSSlot;                  // 0x0658 (size: 0x10)
    void OnHoveredGPSSlot(class UWBP_PalCharacterSlotButtonBase_C* Widget);
    FWBP_IngameMenu_PalBoxGlobal_COnHoveredInGameBoxSlot OnHoveredInGameBoxSlot;      // 0x0668 (size: 0x10)
    void OnHoveredInGameBoxSlot(class UWBP_PalCharacterSlotButtonBase_C* Widget);

    void ChangeGlobalBoxPageByDataIndex(int32 DataIndex);
    void ChangeBoxPage(int32 NewPage);
    void UpdateRemoveCheckMarkAll();
    void UpdateRemoveModeSlotButtonEnableAll();
    void UpdateRemoveModeSlotButtonEnable(class UWBP_PalCharacterSlotButtonBase_C* SlotButton);
    void UpdateAllInGameBoxSlotEnable();
    void UpdateInGameBoxSlotEnable(class UWBP_PalCharacterSlotButtonBase_C* SlotWidget);
    void GetLastHoveredFocusTarget(class UWidget*& Widget);
    void OnTriggerRemoveDataInput();
    void GetLastHoveredSlot(class UPalIndividualCharacterSlot*& Slot);
    void ShowPalDetail(class UPalIndividualCharacterSlot* Slot);
    void ToPrevPage();
    void ToNextPage();
    void GetInstanceIDFromSlotWidget(class UWBP_PalCharacterSlotButtonBase_C* SlotWidget, FPalInstanceID& InstanceId);
    void ToggleRemoveMark(class UWBP_PalCharacterSlotButtonBase_C* SlotButton);
    void UpdateRemoveCheckMark(class UWBP_PalCharacterSlotButtonBase_C* SlotWidget);
    void IsRemoveDataMode(bool& bRemoveDataMode);
    void ConfirmRemoveData();
    void ToEditDataMode();
    void ToRemoveDataMode();
    void GetGPSTopFocusTarget(class UWidget*& Widget);
    void GetInGamePalStorageTopFocusTarget(class UWidget*& Widget);
    void GetGPSContainerId(FPalContainerId& GPCContainerId);
    void RefreshGPSData();
    void Setup();
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void BndEvt__WBP_IngameMenu_PalBoxGlobal_WBP_BoxPalList_K2Node_ComponentBoundEvent_0_OnLeftClickedSlot__DelegateSignature(class UWBP_PalCharacterSlotButtonBase_C* Widget, EPalItemSlotPressType PressType);
    void BndEvt__WBP_IngameMenu_PalBoxGlobal_WBP_GlobalBoxPalList_K2Node_ComponentBoundEvent_2_OnLeftClickedSlot__DelegateSignature(class UWBP_PalCharacterSlotButtonBase_C* Widget, EPalItemSlotPressType PressType);
    void BndEvt__WBP_IngameMenu_PalBoxGlobal_WBP_BoxPalList_K2Node_ComponentBoundEvent_3_OnHoveredSlot__DelegateSignature(class UWBP_PalCharacterSlotButtonBase_C* Widget);
    void BndEvt__WBP_IngameMenu_PalBoxGlobal_WBP_GlobalBoxPalList_K2Node_ComponentBoundEvent_4_OnHoveredSlot__DelegateSignature(class UWBP_PalCharacterSlotButtonBase_C* Widget);
    void Destruct();
    void BndEvt__WBP_IngameMenu_PalBoxGlobal_WBP_GlobalBoxPalList_K2Node_ComponentBoundEvent_1_OnCreatedNewSlot__DelegateSignature(class UWBP_PalCharacterSlotButtonBase_C* Slot);
    void BndEvt__WBP_IngameMenu_PalBoxGlobal_WBP_CommonButton_RemoveData_K2Node_ComponentBoundEvent_5_OnClicked__DelegateSignature();
    void BndEvt__WBP_IngameMenu_PalBoxGlobal_WBP_Menu_btn_K2Node_ComponentBoundEvent_6_OnButtonClicked__DelegateSignature();
    void BndEvt__WBP_IngameMenu_PalBoxGlobal_WBP_BoxPalList_K2Node_ComponentBoundEvent_7_OnUnhoveredSlot__DelegateSignature(class UWBP_PalCharacterSlotButtonBase_C* Widget);
    void BndEvt__WBP_IngameMenu_PalBoxGlobal_WBP_GlobalBoxPalList_K2Node_ComponentBoundEvent_8_OnUnhoveredSlot__DelegateSignature(class UWBP_PalCharacterSlotButtonBase_C* Widget);
    void BndEvt__WBP_IngameMenu_PalBoxGlobal_WBP_BoxPalList_K2Node_ComponentBoundEvent_9_OnRightClickedSlot__DelegateSignature(class UWBP_PalCharacterSlotButtonBase_C* Widget);
    void BndEvt__WBP_IngameMenu_PalBoxGlobal_WBP_GlobalBoxPalList_K2Node_ComponentBoundEvent_10_OnRightClickedSlot__DelegateSignature(class UWBP_PalCharacterSlotButtonBase_C* Widget);
    void BndEvt__WBP_IngameMenu_PalBoxGlobal_WBP_BoxPalList_K2Node_ComponentBoundEvent_11_OnCreatedNewSlot__DelegateSignature(class UWBP_PalCharacterSlotButtonBase_C* NewSlot);
    void BndEvt__WBP_IngameMenu_PalBoxGlobal_WBP_BoxPalList_K2Node_ComponentBoundEvent_12_OnSorted__DelegateSignature();
    void BndEvt__WBP_IngameMenu_PalBoxGlobal_WBP_BoxPalList_K2Node_ComponentBoundEvent_13_OnUpdateSlot__DelegateSignature(class UWBP_PalCharacterSlotButtonBase_C* SlotButton);
    void ExecuteUbergraph_WBP_IngameMenu_PalBoxGlobal(int32 EntryPoint);
    void OnHoveredInGameBoxSlot__DelegateSignature(class UWBP_PalCharacterSlotButtonBase_C* Widget);
    void OnHoveredGPSSlot__DelegateSignature(class UWBP_PalCharacterSlotButtonBase_C* Widget);
    void OnRightClickedGlobalBoxSlot__DelegateSignature(class UWBP_PalCharacterSlotButtonBase_C* Widget);
    void OnRightClickedLocalBoxSlot__DelegateSignature(class UWBP_PalCharacterSlotButtonBase_C* Widget);
    void OnClickedCloseButton__DelegateSignature();
    void OnConfirmRemoveData__DelegateSignature(TArray<FPalInstanceID>& SelectedInstanceIDArray);
    void OnEndRemoveDataMode__DelegateSignature();
    void OnStartRemoveDataMode__DelegateSignature();
    void OnSelectedGPSSlot__DelegateSignature(class UWBP_PalCharacterSlotButtonBase_C* Widget, EPalItemSlotPressType PressType);
    void OnSelectedInGameBoxSlot__DelegateSignature(class UWBP_PalCharacterSlotButtonBase_C* Widget, EPalItemSlotPressType PressType);
}; // Size: 0x678

#endif
