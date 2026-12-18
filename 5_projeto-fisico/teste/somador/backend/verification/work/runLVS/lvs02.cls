*******************************************************************************
****** DFFRHQX8 schematic gsclib045  <vs>  DFFRHQX8 layout gsclib045
*******************************************************************************

Filter/Reduce statistics only. Network matching was OK.
                                                                                                                                                                   
Pre-expand Statistics                      
======================                          Original       
Cell/Device                               schematic  layout
(g45p1svt) MOS                                   14      24*
(g45n1svt) MOS                                   14      24*
                                             ------  ------
Total                                            28      48

Reduce Statistics
=================                               Original             Reduced
Cell/Device                               schematic  layout   schematic  layout
(g45n1svt) MOS                                   14      24*          5       5
(g45p1svt) MOS                                   14      24*          5       5
(g45n1svt:SerMos2#1) MosBlk                       -       -           3       3
(g45n1svt:SerMos3#1) MosBlk                       -       -           1       1
(g45p1svt:ParMos2#1) MosBlk                       -       -           2       2
(g45p1svt:SerMos2#1) MosBlk                       -       -           2       2
(g45p1svt:SerMos3#1) MosBlk                       -       -           1       1
                                             ------  ------      ------  ------
Total                                            28      48          19      19

*******************************************************************************
****** ADDFX1 schematic gsclib045  <vs>  ADDFX1 layout gsclib045
*******************************************************************************

Filter/Reduce statistics only. Network matching was OK.
                                                                                                                                                                   
Pre-expand Statistics                      
======================                          Original       
Cell/Device                               schematic  layout
(g45p1svt) MOS                                   14      14
(g45n1svt) MOS                                   14      14
                                             ------  ------
Total                                            28      28

Reduce Statistics
=================                               Original             Reduced
Cell/Device                               schematic  layout   schematic  layout
(g45n1svt) MOS                                   14      14           2       2
(g45p1svt) MOS                                   14      14           2       2
(g45n1svt:ParMos2#1) MosBlk                       -       -           1       1
(g45n1svt:ParMos3#1) MosBlk                       -       -           1       1
(g45n1svt:SerMos2#1) MosBlk                       -       -           1       1
(g45n1svt:SerMos3#1) MosBlk                       -       -           3       3
(g45p1svt:ParMos2#1) MosBlk                       -       -           1       1
(g45p1svt:ParMos3#1) MosBlk                       -       -           1       1
(g45p1svt:SerMos2#1) MosBlk                       -       -           1       1
(g45p1svt:SerMos3#1) MosBlk                       -       -           3       3
                                             ------  ------      ------  ------
Total                                            28      28          16      16

*******************************************************************************
****** somador schematic SOMADOR  <vs>  somador layout SOMADOR
*******************************************************************************
                                                                                                                                                                                                                            
Pre-expand Statistics                      
======================                          Original       
Cell/Device                               schematic  layout
(DFFRHQX8 schematic gsclib045, DFFRHQX8) Cell             9       9
(ADDFX1 schematic gsclib045, ADDFX1) Cell         8       8
(_, FILL4 layout gsclib045) Cell                  0       9*
(_, FILL8 layout gsclib045) Cell                  0       4*
                                             ------  ------
Total                                            17      30

Reduce Statistics
=================                               Original             Reduced
Cell/Device                               schematic  layout   schematic  layout
(ADDFX1) Cell                                     8       8           8       8
(DFFRHQX8) Cell                                   9       9           9       9

Match Statistics
================                                  Total             Unmatched
Cell/Device                               schematic  layout   schematic  layout
(ADDFX1) Cell                                     8       8           0       0
(DFFRHQX8) Cell                                   9       9           0       0
                                             ------  ------      ------  ------
Total                                            17      17           0       0

Match Statistics for Nets                        46      45           1       0

======================================================================[somador]
====== Unmatched Pins =========================================================
===============================================================================

S ?b_i<2>

======================================================================[somador]
====== Unbound Pin ============================================================
===============================================================================

S b_i<3>
S b_i<2>

======================================================================[somador]
====== Bad Matched Nets (don't really match) ==================================
===============================================================================

= = = = = = = = = = = = = = = = = = = = = = = = = = = = = = = = = =(badmatch 1)
Schematic Net:  b_i<3>
S       1   of ADDFX1 {B A}

Layout Net:  avC17
L      *2   of ADDFX1 {B A}

======================================================================[somador]
====== Problem Schematic Nets (no exact match in layout) ======================
===============================================================================
S
S ?b_i<3> ?b_i<2>
S (total 2) with:
S       1   of ADDFX1 {B A}

======================================================================[somador]
====== Problem Layout Nets (no exact match in schematic) ======================
===============================================================================
L
L ?avC17
L       2   of ADDFX1 {B A}

======================================================================[somador]
====== Summary of Errors ======================================================
===============================================================================

Schematic  Layout     Error Type
---------  ------     ----------
 1          -         Unmatched Pins
 1          1         Bad Matched Nets
 2          -         Unbound Pin

