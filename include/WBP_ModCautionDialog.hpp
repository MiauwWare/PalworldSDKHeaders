#ifndef UE4SS_SDK_WBP_ModCautionDialog_HPP
#define UE4SS_SDK_WBP_ModCautionDialog_HPP

class UWBP_ModCautionDialog_C : public UPalUserWidgetOverlayUI
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0478 (size: 0x8)
    class UBP_PalTextBlock_C* BP_PalTextBlock_C_47;                                   // 0x0480 (size: 0x8)
    class UPalScrollBox* PalScrollBox_131;                                            // 0x0488 (size: 0x8)
    class UWBP_CommonButton_C* WBP_CommonButton;                                      // 0x0490 (size: 0x8)
    class UWBP_CommonButton_1_C* WBP_CommonButton_Guideline;                          // 0x0498 (size: 0x8)
    class UWBP_PalCommonWindow_C* WBP_PalCommonWindow;                                // 0x04A0 (size: 0x8)

    class UWidget* BP_GetDesiredFocusTarget();
    void Construct();
    void BndEvt__WBP_ModDisclaimerDialog_WBP_CommonButton_Terms_K2Node_ComponentBoundEvent_0_OnClicked__DelegateSignature();
    void BndEvt__WBP_ModDisclaimerDialog_WBP_CommonButton_K2Node_ComponentBoundEvent_1_OnClicked__DelegateSignature();
    void Destruct();
    void ExecuteUbergraph_WBP_ModCautionDialog(int32 EntryPoint);
}; // Size: 0x4A8

#endif
