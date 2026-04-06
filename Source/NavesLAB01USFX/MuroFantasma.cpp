#include "MuroFantasma.h"

void AMuroFantasma::ActivarTrampa() {
	GetWorldTimerManager().SetTimer(Temporizador, this, &AMuroFantasma::AlternarVisibilidad, 2.0f, true);
}
void AMuroFantasma::AlternarVisibilidad() {
	bOculto = !bOculto;
	MallaMuro->SetVisibility(!bOculto);
	MallaMuro->SetCollisionEnabled(bOculto ? ECollisionEnabled::NoCollision : ECollisionEnabled::QueryAndPhysics);
}