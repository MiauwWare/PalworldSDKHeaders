#ifndef UE4SS_SDK_BP_PalHUDTitle_HPP
#define UE4SS_SDK_BP_PalHUDTitle_HPP

class ABP_PalHUDTitle_C : public APalHUDInGame
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x07F8 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0800 (size: 0x8)
    class UWBP_TitleVerText_C* TitleVerTextWidget;                                    // 0x0808 (size: 0x8)
    FTimerHandle TimerHandle_DisplayVerTextWidget;                                    // 0x0810 (size: 0x8)

    void OnTimerEvent_DelayDisplayVerText();
    void OnFadeOut(EPalFadeWidgetLayerType FadeWidgetLayerType);
    void OnFadeIn();
    void OnUpdateLiftSlot();
    void OnLoaded_981603EC4815B7D716BC83B5FE8C3FD0(UClass* Loaded);
    void Initialize();
    void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason);
    void ExecuteUbergraph_BP_PalHUDTitle(int32 EntryPoint);
}; // Size: 0x818

#endif
