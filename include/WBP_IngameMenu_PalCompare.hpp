#ifndef UE4SS_SDK_WBP_IngameMenu_PalCompare_HPP
#define UE4SS_SDK_WBP_IngameMenu_PalCompare_HPP

class UWBP_IngameMenu_PalCompare_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UImage* Image;                                                              // 0x0280 (size: 0x8)
    class UImage* Image_1;                                                            // 0x0288 (size: 0x8)
    class UImage* Image_2;                                                            // 0x0290 (size: 0x8)
    class UImage* Image_61;                                                           // 0x0298 (size: 0x8)
    class UImage* Image_Arrow_0;                                                      // 0x02A0 (size: 0x8)
    class UImage* Image_Arrow_1;                                                      // 0x02A8 (size: 0x8)
    class UImage* Image_Dark;                                                         // 0x02B0 (size: 0x8)
    class UImage* Image_Pattern;                                                      // 0x02B8 (size: 0x8)
    class UWBP_CommonButton_1_C* WBP_CommonButton_Cancel;                             // 0x02C0 (size: 0x8)
    class UWBP_CommonButton_2_C* WBP_CommonButton_OK;                                 // 0x02C8 (size: 0x8)
    class UWBP_PalCommonInfo_SaveParameter_C* WBP_PalCommonInfo_SaveParameter_Original; // 0x02D0 (size: 0x8)
    class UWBP_PalCommonInfo_SaveParameter_C* WBP_PalCommonInfo_SaveParameter_Overwrite; // 0x02D8 (size: 0x8)
    FWBP_IngameMenu_PalCompare_COnClickedConfirm OnClickedConfirm;                    // 0x02E0 (size: 0x10)
    void OnClickedConfirm();
    FWBP_IngameMenu_PalCompare_COnClickedCancel OnClickedCancel;                      // 0x02F0 (size: 0x10)
    void OnClickedCancel();

    void SetCompareParameter(FPalIndividualCharacterSaveParameter OverwriteParameter, FPalIndividualCharacterSaveParameter OriginalParameter);
    void GetCancelButtonFocusTarget(class UWidget*& Widget);
    void BndEvt__WBP_IngameMenu_PalCompare_WBP_CommonButton_OK_K2Node_ComponentBoundEvent_0_OnClicked__DelegateSignature();
    void BndEvt__WBP_IngameMenu_PalCompare_WBP_CommonButton_Cancel_K2Node_ComponentBoundEvent_1_OnClicked__DelegateSignature();
    void ExecuteUbergraph_WBP_IngameMenu_PalCompare(int32 EntryPoint);
    void OnClickedCancel__DelegateSignature();
    void OnClickedConfirm__DelegateSignature();
}; // Size: 0x300

#endif
