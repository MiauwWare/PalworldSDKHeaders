#ifndef UE4SS_SDK_WBP_TItle_HPP
#define UE4SS_SDK_WBP_TItle_HPP

class UWBP_TItle_C : public UPalUITitleBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0468 (size: 0x8)
    class UWBP_Title_MenuBG_C* WBP_Title_MenuBG;                                      // 0x0470 (size: 0x8)
    class UWBP_TitleMenu_C* WBP_TitleMenu;                                            // 0x0478 (size: 0x8)
    ECommonUserPrivilege Requested Privilege;                                         // 0x0480 (size: 0x1)
    class ULoadingProcessTask* CurrentLoadingScreen;                                  // 0x0488 (size: 0x8)
    class UWBP_LoadingScreen_Transition_C* CurrentWidget;                             // 0x0490 (size: 0x8)
    FDataTableRowHandle RestartWithoutModsMsgId;                                      // 0x0498 (size: 0x10)
    FDataTableRowHandle CrossPlayNetworkErrorMsgID;                                   // 0x04A8 (size: 0x10)
    class UPalHUDDispatchParameterBase* TermsWindowParameter;                         // 0x04B8 (size: 0x8)
    int32 TermsOfUseAgreementNumber;                                                  // 0x04C0 (size: 0x4)
    TSoftObjectPtr<UWBP_Title_MenuButton_C> SoftLastClickedButton;                    // 0x04C8 (size: 0x30)
    FGuid pushedWidgetID;                                                             // 0x04F8 (size: 0x10)
    FGuid WaitCloudDownloadingWidgetId;                                               // 0x0508 (size: 0x10)
    class UWBP_Title_WorldSelect_OverlayWindow_InputCode_C* DiscordInvitePassword;    // 0x0518 (size: 0x8)
    FString IPAddressForDiscordInvitation;                                            // 0x0520 (size: 0x10)
    int32 PortForDiscordInvitation;                                                   // 0x0530 (size: 0x4)
    FDataTableRowHandle ModCautionWithExternalModsMsgId;                              // 0x0538 (size: 0x10)

    void OnClosedModCautionWithExternalMods(bool bResult);
    void OnCloudDownloadFinished();
    void ProcessCloudDownload();
    void ConvertNetworkErrorMessage(FString InMessage, FText& OutMessage);
    void SetupForSteamDeck();
    void WBP_TItle_AutoGenFunc(bool bResult);
    void OnClosedQuitGameDialog(bool bResult);
    void OpenQuitGameDialog();
    void OnClickedMenu_Internal(class UWBP_Title_MenuButton_C* ButtonWidget);
    class UWidget* BP_GetDesiredFocusTarget();
    void Completed_0EC96F8E452B5A23D69FAFB13A8CD5AD(const class UPocketpairUserInfo* UserInfo, bool bSuccess, FString ErrorStr);
    void OnCompleted_708D28F54D3FD418A6BB83B87E52AA52(bool bIsReset, bool bCanPlay, EPalMultiplayRestrictReason MultiplayRestrictReason);
    void OnSetup();
    void BndEvt__WBP_TItle_WBP_TitleMenu_K2Node_ComponentBoundEvent_6_OnClickedMenu__DelegateSignature(class UWBP_Title_MenuButton_C* ButtonWidget);
    void SwitchUser();
    void OnCloseTermsWindow(class UPalHUDDispatchParameterBase* Param);
    void Construct();
    void OnCompleteGetEuraVersions(int32 EuraCurrentVersion);
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void CheckModError();
    void InputPasswordForDiscordInvitation(FString IpAddress, int32 Port);
    void カスタムイベント(class UPalHUDDispatchParameterBase* Param);
    void InputPasswordForXboxInvitation(FString IpAddress, int32 Port);
    void カスタムイベント_0(class UPalHUDDispatchParameterBase* Param);
    void ExecuteUbergraph_WBP_TItle(int32 EntryPoint);
}; // Size: 0x548

#endif
