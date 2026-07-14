#ifndef UE4SS_SDK_BP_GPSPalCompareWindowParameter_HPP
#define UE4SS_SDK_BP_GPSPalCompareWindowParameter_HPP

class UBP_GPSPalCompareWindowParameter_C : public UPalHUDDispatchParameterBase
{
    bool bResult;                                                                     // 0x0038 (size: 0x1)
    FPalIndividualCharacterSaveParameter OverwriteParameter;                          // 0x0040 (size: 0x370)
    FPalIndividualCharacterSaveParameter OriginalParameter;                           // 0x03B0 (size: 0x370)

}; // Size: 0x720

#endif
