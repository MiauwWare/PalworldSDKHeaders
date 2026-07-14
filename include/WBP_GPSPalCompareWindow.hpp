#ifndef UE4SS_SDK_WBP_GPSPalCompareWindow_HPP
#define UE4SS_SDK_WBP_GPSPalCompareWindow_HPP

class UWBP_GPSPalCompareWindow_C : public UPalUserWidgetOverlayUI
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0478 (size: 0x8)
    class UWBP_IngameMenu_PalCompare_C* WBP_IngameMenu_PalCompare;                    // 0x0480 (size: 0x8)

    class UWidget* BP_GetDesiredFocusTarget();
    void OnSetup();
    void BndEvt__WBP_GPSPalCompareWindow_WBP_IngameMenu_PalCompare_K2Node_ComponentBoundEvent_0_OnClickedConfirm__DelegateSignature();
    void BndEvt__WBP_GPSPalCompareWindow_WBP_IngameMenu_PalCompare_K2Node_ComponentBoundEvent_1_OnClickedCancel__DelegateSignature();
    void ExecuteUbergraph_WBP_GPSPalCompareWindow(int32 EntryPoint);
}; // Size: 0x488

#endif
