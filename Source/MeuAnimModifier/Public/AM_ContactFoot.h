#pragma once

#include "CoreMinimal.h"
#include "Animation/AnimModifier.h"  // Apenas a inclusão essencial
#include "AM_ContactFoot.generated.h"  // A diretiva para gerar o código necessário no Unreal

UCLASS()
class YOURPROJECT_API UAM_ContactFoot : public UAnimModifier
{
    GENERATED_BODY()

public:
    // Construtor padrão
    UAM_ContactFoot();

protected:
    // Função chamada durante a execução do Animation Modifier
    virtual void ModifyCurveData(FAnimNode_ModifyBone& ModifierData) override;

private:
    // Nome da curva "contact"
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Contact", meta = (AllowPrivateAccess = "true"))
    FName ContactCurveName;

    // Função para criar a curva de contato
    void CreateContactCurve(class UAnimSequence* AnimSequence);  // Declaração antecipada para evitar inclusão excessiva
};
