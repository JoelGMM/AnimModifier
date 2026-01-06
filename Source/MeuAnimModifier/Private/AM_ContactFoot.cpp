#include "AM_ContactFoot.h"
#include "Animation/AnimSequence.h"  // Inclusão necessária para manipular AnimSequence
#include "Curves/CurveFloat.h"  // Inclusão necessária para manipular UCurveFloat
#include "Engine/Engine.h"  // Apenas se precisar de logs (opcional)

// Construtor da classe
UAM_ContactFoot::UAM_ContactFoot()
{
    ContactCurveName = "contact";  // Nome da curva "contact"
}

// Função chamada para modificar os dados da curva
void UAM_ContactFoot::ModifyCurveData(FAnimNode_ModifyBone& ModifierData)
{
    Super::ModifyCurveData(ModifierData);

    // A lógica de modificação da curva pode ser implementada aqui
    if (UAnimSequence* AnimSequence = Cast<UAnimSequence>(ModifierData.AnimSequence))
    {
        CreateContactCurve(AnimSequence);
    }
}

// Função para criar a curva de contato
void UAM_ContactFoot::CreateContactCurve(UAnimSequence* AnimSequence)
{
    if (AnimSequence)
    {
        // Criar a curva de contato (Curve Float)
        UCurveFloat* ContactCurve = NewObject<UCurveFloat>(AnimSequence, FName(*ContactCurveName.ToString()));

        if (ContactCurve)
        {
            // Definir valores de tempo e valor da curva (exemplo simples de uma curva)
            ContactCurve->AddKey(0.0f, 0.0f);  // Tempo 0, valor 0
            ContactCurve->AddKey(1.0f, 1.0f);  // Tempo 1, valor 1
            ContactCurve->AddKey(2.0f, 0.0f);  // Tempo 2, valor 0

            // Associa a curva à animação
            AnimSequence->AddCurve(ContactCurveName, ContactCurve);

            // Log de confirmação
            UE_LOG(LogTemp, Warning, TEXT("Curva 'contact' criada e associada à animação."));
        }
        else
        {
            UE_LOG(LogTemp, Warning, TEXT("Falha ao criar a curva de contato."));
        }
    }
}
