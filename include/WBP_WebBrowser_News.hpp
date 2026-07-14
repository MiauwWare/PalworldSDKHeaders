#ifndef UE4SS_SDK_WBP_WebBrowser_News_HPP
#define UE4SS_SDK_WBP_WebBrowser_News_HPP

class UWBP_WebBrowser_News_C : public UPalUserWidgetOverlayUI
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0478 (size: 0x8)
    class UCanvasPanel* CanvasPanel;                                                  // 0x0480 (size: 0x8)
    class UCanvasPanel* CanvasPanel_72;                                               // 0x0488 (size: 0x8)
    class UOverlay* Overlay_0;                                                        // 0x0490 (size: 0x8)
    class UWBP_CommonButton_C* WBP_CommonButton;                                      // 0x0498 (size: 0x8)
    class UWBP_Menu_btn_C* WBP_Menu_btn;                                              // 0x04A0 (size: 0x8)
    double RightAnalogStickValue;                                                     // 0x04A8 (size: 0x8)
    double PadInputMaxScrollSpeed;                                                    // 0x04B0 (size: 0x8)
    class UWebBrowser* WebBrowserWidget;                                              // 0x04B8 (size: 0x8)

    FEventReply OnAnalogValueChanged(FGeometry MyGeometry, FAnalogInputEvent InAnalogInputEvent);
    void OnBeforePopup_Event(FString URL, FString Frame);
    class UWidget* BP_GetDesiredFocusTarget();
    void Construct();
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void BndEvt__WBP_WebBrowserTest_WBP_Menu_btn_K2Node_ComponentBoundEvent_0_OnButtonClicked__DelegateSignature();
    void BndEvt__WBP_WebBrowser_News_WBP_CommonButton_K2Node_ComponentBoundEvent_1_OnClicked__DelegateSignature();
    void Destruct();
    void ExecuteUbergraph_WBP_WebBrowser_News(int32 EntryPoint);
}; // Size: 0x4C0

#endif
