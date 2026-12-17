# Projektplan

Projektplan för en automationscell som skruvar på muttrar på gängstänger. Projektet genomförs för Hitachi Energy med en ABB YuMi IRB 14050.

## Mål

Cellen ska automatiskt ta en gängstång och skruva på en mutter tills muttern sitter på rätt position.

Positionen är **40 mm från gängstångens ände till mutterns närmaste yta**. Tolerans: ± 2 mm.

Projektet ska vara klart i december.

## Projektgrupp och ansvar

| Ansvarig | Område | Funktion |
| --- | --- | --- |
| Jonathan | Gängstångsmatare | Matar fram en gängstång i taget |
| Raina | Muttermatare | Matar fram en mutter i taget |
| Gustav | Mutterdragare | Skruvar på muttern till rätt position |
| Ludvig och Oscar | Elektronik och programmering av robot (YuMi IRB 14050) | Hanterar material mellan stationerna och styr arbetsflödet |

Alla delar konstrueras och byggs av projektgruppen.

## Planerat arbetsflöde

1. Gängstångsmataren matar fram en gängstång.
2. Muttermataren matar fram en mutter.
3. Roboten hämtar muttern och gängstången till mutterdragaren.
4. Mutterdragaren skruvar på muttern till 40 mm.
5. Roboten lämnar den färdiga gängstången på avlämningsplatsen.

## Risker

| Risk | Konsekvens | Åtgärd |
| --- | --- | --- |
| Den nya mutterdragaren blir försenad | Integrationen kan inte starta i tid | Prioritera konstruktionen och håll den första versionen tillgänglig som reserv |
| Muttern gängar snett vid start | Gängstång eller mutter skadas | Testa inriktning och startmoment tidigt |
| Muttermataren fastnar eller vänder muttern fel | Cellen stannar | Testa mataren med många muttrar i följd innan integration |
| Positionen 40 mm varierar | Kravet uppfylls inte | Välj en metod för att mäta eller mekaniskt begränsa positionen redan i konceptet |
