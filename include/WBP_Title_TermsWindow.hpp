#ifndef UE4SS_SDK_WBP_Title_TermsWindow_HPP
#define UE4SS_SDK_WBP_Title_TermsWindow_HPP

class UWBP_Title_TermsWindow_C : public UPalUserWidgetOverlayUI
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0478 (size: 0x8)
    class UWBP_CommonButton_C* WBP_CommonButton;                                      // 0x0480 (size: 0x8)
    class UWBP_CommonButton_1_C* WBP_CommonButton_Terms;                              // 0x0488 (size: 0x8)
    class UWBP_PalCommonWindow_C* WBP_PalCommonWindow;                                // 0x0490 (size: 0x8)

    class UWidget* BP_GetDesiredFocusTarget();
    void OnSetup();
    void BndEvt__WBP_Title_TermsWindow_WBP_CommonButton_K2Node_ComponentBoundEvent_0_OnClicked__DelegateSignature();
    void Construct();
    void PreConstruct(bool IsDesignTime);
    void BndEvt__WBP_Title_TermsWindow_WBP_CommonButton_Terms_K2Node_ComponentBoundEvent_1_OnClicked__DelegateSignature();
    void OnInitialized();
    void ExecuteUbergraph_WBP_Title_TermsWindow(int32 EntryPoint);
}; // Size: 0x498

#endif
