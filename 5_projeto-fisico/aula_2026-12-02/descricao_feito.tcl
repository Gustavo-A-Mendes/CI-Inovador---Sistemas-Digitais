# Nesse laboratório, adicionamos mais passos ao nosso fluxo base de síntese física, com o Innovus.
# Geramos o layout de acordo com os parâmetros estabelidos no layout.tcl fornecido pelo professor:

# OBS.: No arquivo original do "layout.tcl, as dimensões do floorplan e dos power rings estavam incompatíveis, sendo necessário modificar as dimensões de um deles (aumentar o floorplan ou diminui o power ring).

# seguindo o exemplo mostrado no slide de aula, redimensionamos o power ring

# Antes:
add_rings -type core_rings -jog_distance 2.5 -threshold 1 -nets "$NET_ONE $NET_ZERO" -follow core -layer $RING_DISTRIBUTION -width 1.0 -spacing 1.25 -offset 0.5

# Depois:
add_rings -type core_rings -jog_distance 2.5 -threshold 1 -nets "$NET_ONE $NET_ZERO" -follow core -layer $RING_DISTRIBUTION -width 1.0 -spacing 0.2 -offset 0.5

