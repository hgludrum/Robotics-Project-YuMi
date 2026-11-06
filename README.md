# Robotics-Project-YuMi

Projektplan för en automationscell som skruvar på muttrar på gängstänger. Projektet genomförs för Hitachi med en ABB YuMi IRB 14050.

## Mål

Cellen ska automatiskt ta en gängstång och skruva på en mutter tills muttern sitter på rätt position.

Positionen är **40 mm från gängstångens ände till mutterns närmaste yta**.

Projektet ska vara klart i december.

## Projektgrupp

Jonathan, Gustav, Ludvig, Oscar och Raina.

## Delsystem och status

Alla delar konstrueras och byggs av projektgruppen.

| Delsystem | Funktion | Status | Arbete hittills |
| --- | --- | --- | --- |
| Gängstångsmatare | Matar fram en gängstång i taget | Klar | Jonathan |
| Muttermatare | Matar fram en mutter i taget | Pågår | Raina |
| Mutterdragare | Skruvar på muttern till rätt position | Ny konstruktion pågår | Gustav (första versionen), Jonathan (ny version) |
| Robot (YuMi IRB 14050) | Hanterar material mellan stationerna och styr arbetsflödet | Pågår | Ludvig, Oscar |

## Arbetsflöde

1. Gängstångsmataren matar fram en gängstång.
2. Muttermataren matar fram en mutter.
2. Roboten hämtar mutter och gängstången till mutterdragaren.
4. Mutterdragaren skruvar på muttern till 40 mm.
5. Roboten lämnar den färdiga gängstången på avlämningsplatsen.

## Risker

| Risk | Konsekvens | Åtgärd |
| --- | --- | --- |
| Den nya mutterdragaren blir försenad | Integrationen kan inte starta i tid | Prioritera konstruktionen och håll den första versionen tillgänglig som reserv |
| Muttern gängar snett vid start | Gängstång eller mutter skadas | Testa inriktning och startmoment tidigt |
| Muttermataren fastnar eller vänder muttern fel | Cellen stannar | Testa mataren med många muttrar i följd innan integration |
| Positionen 40 mm varierar | Kravet uppfylls inte | Välj en metod för att mäta eller mekaniskt begränsa positionen redan i konceptet |

