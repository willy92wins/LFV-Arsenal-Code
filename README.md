# LFV Arsenal

Código del mod de personalización de armas para DayZ, en desarrollo. Esta rama reúne los scripts que se ejecutan en el cliente y el servidor, el diseño del banco, los parámetros de los objetos y los perfiles de economía.

## Dónde empezar

- [Banco de personalización](src/LFV_Arsenal/GUI/scripts/5_Mission/LFV_BancoUI.c) y [disposición de las casillas](src/LFV_Arsenal/GUI/layouts/LFV_WorkbenchMenu.layout)
- [Compatibilidad de piezas](src/LFV_Arsenal/scripts/3_Game/LFV_Compat.c), [montaje](src/LFV_Arsenal/scripts/4_World/LFV_AssemblyService.c) y [sincronización](src/LFV_Arsenal/scripts/4_World/LFV_NetSync.c)
- [Ópticas anidadas](src/LFV_Arsenal/scripts/4_World/LFV_NestedOptics.c) y [configuración de miras](src/LFV_Arsenal/config_attachments/optic.hpp)
- [Recarga de la M3](src/LFV_Arsenal/scripts/4_World/LFV_M3S90TubeScript.c), [ajuste de la G28](src/LFV_Arsenal/scripts/4_World/LFV_G28Length.c) e [iluminación de la SR-2M](src/LFV_Arsenal/scripts/4_World/LFV_SR2M_Armytek.c)
- [Configuración principal](src/LFV_Arsenal/config.cpp), [kits de fábrica](dist/types/cfgspawnabletypes.xml) y [distribución opcional para Chernarus](dist/perfiles/chernarusplus/types.xml)

## Alcance

Esta copia pública permite revisar el código de ejecución. Los recursos de arte y sonido, las herramientas de producción y los archivos de pruebas están fuera de la publicación. Se conservan las referencias de los archivos que necesita el motor. Los comentarios internos se han retirado. Las inclusiones vacías se conservan para respetar la estructura del proyecto.

La copia por sí sola no genera un mod instalable. Para jugar se necesita una compilación completa y compatible con el servidor. Los cambios de esta rama pueden estar pendientes de validación dentro de DayZ.
