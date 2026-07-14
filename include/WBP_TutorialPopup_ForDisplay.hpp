#ifndef UE4SS_SDK_WBP_TutorialPopup_ForDisplay_HPP
#define UE4SS_SDK_WBP_TutorialPopup_ForDisplay_HPP

class UWBP_TutorialPopup_ForDisplay_C : public UPalUserWidgetOverlayUI
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0478 (size: 0x8)
    class UWBP_CommonTutorialPopup_C* WBP_CommonTutorialPopup;                        // 0x0480 (size: 0x8)

    class UWidget* BP_GetDesiredFocusTarget();
    void OnSetup();
    void BndEvt__WBP_TutorialPopup_ForDisplay_WBP_CommonTutorialPopup_K2Node_ComponentBoundEvent_0_OnClickedYes__DelegateSignature();
    void ExecuteUbergraph_WBP_TutorialPopup_ForDisplay(int32 EntryPoint);
}; // Size: 0x488

#endif
