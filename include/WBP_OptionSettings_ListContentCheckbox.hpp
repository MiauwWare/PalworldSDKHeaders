#ifndef UE4SS_SDK_WBP_OptionSettings_ListContentCheckbox_HPP
#define UE4SS_SDK_WBP_OptionSettings_ListContentCheckbox_HPP

class UWBP_OptionSettings_ListContentCheckbox_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UWBP_PalInvisibleButton_C* ButtonToggle_Mac;                                // 0x0280 (size: 0x8)
    class UWBP_PalInvisibleButton_C* ButtonToggle_PS5;                                // 0x0288 (size: 0x8)
    class UWBP_PalInvisibleButton_C* ButtonToggle_Steam;                              // 0x0290 (size: 0x8)
    class UWBP_PalInvisibleButton_C* ButtonToggle_Xbox;                               // 0x0298 (size: 0x8)
    class UPalCheckBox* CheckBox_Mac;                                                 // 0x02A0 (size: 0x8)
    class UPalCheckBox* CheckBox_PS5;                                                 // 0x02A8 (size: 0x8)
    class UPalCheckBox* CheckBox_Steam;                                               // 0x02B0 (size: 0x8)
    class UPalCheckBox* CheckBox_Xbox;                                                // 0x02B8 (size: 0x8)
    class UHorizontalBox* HorizontalBox_Mac;                                          // 0x02C0 (size: 0x8)
    class UHorizontalBox* HorizontalBox_PS5;                                          // 0x02C8 (size: 0x8)
    class UHorizontalBox* HorizontalBox_Steam;                                        // 0x02D0 (size: 0x8)
    class UHorizontalBox* HorizontalBox_Xbox;                                         // 0x02D8 (size: 0x8)
    FWBP_OptionSettings_ListContentCheckbox_COnClickedCheckButton OnClickedCheckButton; // 0x02E0 (size: 0x10)
    void OnClickedCheckButton();

    void Setup(bool IsSteam, bool IsXbox, bool IsPS5, bool IsMac);
    void SetCheckButtonSteam(bool Checked);
    void SetCheckButtonXbox(bool Checked);
    void SetCheckButtonPS5(bool Checked);
    void BndEvt__WBP_OptionSettings_ListContentCheckbox_ButtonToggle_PS5_K2Node_ComponentBoundEvent_2_CommonButtonBaseClicked__DelegateSignature(class UCommonButtonBase* Button);
    void BndEvt__WBP_OptionSettings_ListContentCheckbox_ButtonToggle_Xbox_K2Node_ComponentBoundEvent_1_CommonButtonBaseClicked__DelegateSignature(class UCommonButtonBase* Button);
    void BndEvt__WBP_OptionSettings_ListContentCheckbox_ButtonToggle_Steam_K2Node_ComponentBoundEvent_0_CommonButtonBaseClicked__DelegateSignature(class UCommonButtonBase* Button);
    void BndEvt__WBP_OptionSettings_ListContentCheckbox_ButtonToggle_Mac_K2Node_ComponentBoundEvent_3_CommonButtonBaseClicked__DelegateSignature(class UCommonButtonBase* Button);
    void SetCheckButtonMac(bool Checked);
    void ExecuteUbergraph_WBP_OptionSettings_ListContentCheckbox(int32 EntryPoint);
    void OnClickedCheckButton__DelegateSignature();
}; // Size: 0x2F0

#endif
