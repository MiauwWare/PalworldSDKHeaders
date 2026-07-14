#ifndef UE4SS_SDK_WBP_CommonTutorialPopup_HPP
#define UE4SS_SDK_WBP_CommonTutorialPopup_HPP

class UWBP_CommonTutorialPopup_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UWBP_CommonButton_C* WBP_CommonButton_NO;                                   // 0x0280 (size: 0x8)
    class UWBP_CommonButton_C* WBP_CommonButton_YES;                                  // 0x0288 (size: 0x8)
    class UWBP_Option_NoteContent_C* WBP_Option_NoteContent;                          // 0x0290 (size: 0x8)
    class UWBP_PalCommonWindow_C* WBP_PalCommonWindow;                                // 0x0298 (size: 0x8)
    FWBP_CommonTutorialPopup_COnClickedYes OnClickedYes;                              // 0x02A0 (size: 0x10)
    void OnClickedYes();

    void GetFocusTarget_YesButton(class UWidget*& TargetWidget);
    void SetText(FText InText);
    void SetTexture(TSoftObjectPtr<UTexture2D> SoftTexture);
    void BndEvt__WBP_CommonTutorialPopup_WBP_CommonButton_Yes_K2Node_ComponentBoundEvent_0_OnClicked__DelegateSignature();
    void ExecuteUbergraph_WBP_CommonTutorialPopup(int32 EntryPoint);
    void OnClickedYes__DelegateSignature();
}; // Size: 0x2B0

#endif
