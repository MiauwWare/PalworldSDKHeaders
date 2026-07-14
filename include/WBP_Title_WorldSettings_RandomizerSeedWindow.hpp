#ifndef UE4SS_SDK_WBP_Title_WorldSettings_RandomizerSeedWindow_HPP
#define UE4SS_SDK_WBP_Title_WorldSettings_RandomizerSeedWindow_HPP

class UWBP_Title_WorldSettings_RandomizerSeedWindow_C : public UPalUserWidgetOverlayUI
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0478 (size: 0x8)
    class UImage* Image_57;                                                           // 0x0480 (size: 0x8)
    class UPalEditableTextBox* PalEditableTextBox_66;                                 // 0x0488 (size: 0x8)
    class UWBP_CommonButton_C* WBP_CommonButton;                                      // 0x0490 (size: 0x8)
    class UWBP_PalCommonWindow_C* WBP_PalCommonWindow;                                // 0x0498 (size: 0x8)
    FString Default Input Name;                                                       // 0x04A0 (size: 0x10)

    class UWidget* BP_GetDesiredFocusTarget();
    void OnSetup();
    void BndEvt__WBP_Title_WorldSettings_NameWindow_WBP_CommonButton_K2Node_ComponentBoundEvent_2_OnClicked__DelegateSignature();
    void BndEvt__WBP_Title_WorldSettings_RandomizerSeedWindow_PalEditableTextBox_66_K2Node_ComponentBoundEvent_3_OnEditableTextBoxChangedEvent__DelegateSignature(const FText& Text);
    void BndEvt__WBP_Title_WorldSettings_RandomizerSeedWindow_PalEditableTextBox_66_K2Node_ComponentBoundEvent_4_OnEditableTextBoxCommittedEvent__DelegateSignature(const FText& Text, TEnumAsByte<ETextCommit::Type> CommitMethod);
    void ExecuteUbergraph_WBP_Title_WorldSettings_RandomizerSeedWindow(int32 EntryPoint);
}; // Size: 0x4B0

#endif
