#ifndef UE4SS_SDK_WBP_TitleVerText_HPP
#define UE4SS_SDK_WBP_TitleVerText_HPP

class UWBP_TitleVerText_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UBP_PalTextBlock_C* Text_Ver;                                               // 0x0280 (size: 0x8)
    TMap<class FString, class FString> BuildConfigDisplayTextMap;                     // 0x0288 (size: 0x50)

    void Construct();
    void ExecuteUbergraph_WBP_TitleVerText(int32 EntryPoint);
}; // Size: 0x2D8

#endif
