#ifndef UE4SS_SDK_WBP_TitleWindow_Health_Warnings_HPP
#define UE4SS_SDK_WBP_TitleWindow_Health_Warnings_HPP

class UWBP_TitleWindow_Health_Warnings_C : public UPalUserWidgetOverlayUI
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0478 (size: 0x8)
    class URichTextBlock* HealthWarningText;                                          // 0x0480 (size: 0x8)
    class UWBP_CommonButton_C* WBP_CommonButton;                                      // 0x0488 (size: 0x8)
    FText DefaultEULA;                                                                // 0x0490 (size: 0x18)

    class UWidget* BP_GetDesiredFocusTarget();
    void Construct();
    void BndEvt__WBP_WebBrowser_News_WBP_CommonButton_K2Node_ComponentBoundEvent_1_OnClicked__DelegateSignature();
    void ExecuteUbergraph_WBP_TitleWindow_Health_Warnings(int32 EntryPoint);
}; // Size: 0x4A8

#endif
