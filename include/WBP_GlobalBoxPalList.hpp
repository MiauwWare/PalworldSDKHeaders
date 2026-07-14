#ifndef UE4SS_SDK_WBP_GlobalBoxPalList_HPP
#define UE4SS_SDK_WBP_GlobalBoxPalList_HPP

class UWBP_GlobalBoxPalList_C : public UPalUIGlobalPalStorageList
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0480 (size: 0x8)
    class UWBP_BoxPalListBase_C* WBP_BoxPalListBase;                                  // 0x0488 (size: 0x8)
    FWBP_GlobalBoxPalList_COnLeftClickedSlot OnLeftClickedSlot;                       // 0x0490 (size: 0x10)
    void OnLeftClickedSlot(class UWBP_PalCharacterSlotButtonBase_C* Widget, EPalItemSlotPressType PressType);
    FWBP_GlobalBoxPalList_COnRightClickedSlot OnRightClickedSlot;                     // 0x04A0 (size: 0x10)
    void OnRightClickedSlot(class UWBP_PalCharacterSlotButtonBase_C* Widget);
    FWBP_GlobalBoxPalList_COnHoveredSlot OnHoveredSlot;                               // 0x04B0 (size: 0x10)
    void OnHoveredSlot(class UWBP_PalCharacterSlotButtonBase_C* Widget);
    FWBP_GlobalBoxPalList_COnUnhoveredSlot OnUnhoveredSlot;                           // 0x04C0 (size: 0x10)
    void OnUnhoveredSlot(class UWBP_PalCharacterSlotButtonBase_C* Widget);
    bool bCanDragDrop;                                                                // 0x04D0 (size: 0x1)
    FPalDataTableRowName_UIInputAction NextPageInputAction;                           // 0x04D4 (size: 0x8)
    FPalDataTableRowName_UIInputAction PrevPageInputAction;                           // 0x04DC (size: 0x8)
    FWBP_GlobalBoxPalList_COnCreatedNewSlot OnCreatedNewSlot;                         // 0x04E8 (size: 0x10)
    void OnCreatedNewSlot(class UWBP_PalCharacterSlotButtonBase_C* Slot);
    bool SortEnable;                                                                  // 0x04F8 (size: 0x1)

    void UpdateAllSlotFiltering();
    void UpdateSearchButton();
    void UpdateSlotFiltering(class UWBP_PalCharacterSlotButtonBase_C* SlotButton);
    void OnClosedSearchWindow(class UPalHUDDispatchParameterBase* Param);
    void OnClosedSortWindow(class UPalHUDDispatchParameterBase* Param);
    void Set Enable Page Control Action(bool bIsEnableAction);
    void RefreshCurrentPage();
    void SetupForBP();
    void Construct();
    void BndEvt__WBP_GlobalBoxPalList_WBP_BoxPalListBase_K2Node_ComponentBoundEvent_0_OnLeftClickedSlot__DelegateSignature(class UWBP_PalCharacterSlotButtonBase_C* Widget, EPalItemSlotPressType PressType);
    void BndEvt__WBP_GlobalBoxPalList_WBP_BoxPalListBase_K2Node_ComponentBoundEvent_1_OnHoveredSlot__DelegateSignature(class UWBP_PalCharacterSlotButtonBase_C* Widget);
    void BndEvt__WBP_GlobalBoxPalList_WBP_BoxPalListBase_K2Node_ComponentBoundEvent_2_OnUnhoveredSlot__DelegateSignature(class UWBP_PalCharacterSlotButtonBase_C* Widget);
    void BndEvt__WBP_GlobalBoxPalList_WBP_BoxPalListBase_K2Node_ComponentBoundEvent_3_OnUpdatedPage__DelegateSignature(int32 NowPage);
    void BndEvt__WBP_GlobalBoxPalList_WBP_BoxPalListBase_K2Node_ComponentBoundEvent_4_OnClickedSortButton__DelegateSignature();
    void BndEvt__WBP_GlobalBoxPalList_WBP_BoxPalListBase_K2Node_ComponentBoundEvent_5_OnCreatedNewSlot__DelegateSignature(class UWBP_PalCharacterSlotButtonBase_C* NewSlot);
    void BndEvt__WBP_GlobalBoxPalList_WBP_BoxPalListBase_K2Node_ComponentBoundEvent_6_OnRightClickedSlot__DelegateSignature(class UWBP_PalCharacterSlotButtonBase_C* Widget);
    void SetSortButtonEnable(bool IsEnable);
    void BndEvt__WBP_GlobalBoxPalList_WBP_BoxPalListBase_K2Node_ComponentBoundEvent_7_OnClickedSearchButton__DelegateSignature();
    void BndEvt__WBP_GlobalBoxPalList_WBP_BoxPalListBase_K2Node_ComponentBoundEvent_8_OnSlotSynced__DelegateSignature(class UWBP_PalCharacterSlotButtonBase_C* SlotButton);
    void ExecuteUbergraph_WBP_GlobalBoxPalList(int32 EntryPoint);
    void OnRightClickedSlot__DelegateSignature(class UWBP_PalCharacterSlotButtonBase_C* Widget);
    void OnCreatedNewSlot__DelegateSignature(class UWBP_PalCharacterSlotButtonBase_C* Slot);
    void OnUnhoveredSlot__DelegateSignature(class UWBP_PalCharacterSlotButtonBase_C* Widget);
    void OnHoveredSlot__DelegateSignature(class UWBP_PalCharacterSlotButtonBase_C* Widget);
    void OnLeftClickedSlot__DelegateSignature(class UWBP_PalCharacterSlotButtonBase_C* Widget, EPalItemSlotPressType PressType);
}; // Size: 0x4F9

#endif
