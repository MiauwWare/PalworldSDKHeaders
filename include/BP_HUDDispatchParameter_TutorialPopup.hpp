#ifndef UE4SS_SDK_BP_HUDDispatchParameter_TutorialPopup_HPP
#define UE4SS_SDK_BP_HUDDispatchParameter_TutorialPopup_HPP

class UBP_HUDDispatchParameter_TutorialPopup_C : public UPalHUDDispatchParameterBase
{
    TSoftObjectPtr<UTexture2D> Texture;                                               // 0x0038 (size: 0x30)
    FDataTableRowHandle MsgID;                                                        // 0x0068 (size: 0x10)
    FText FixedText;                                                                  // 0x0078 (size: 0x18)

}; // Size: 0x90

#endif
