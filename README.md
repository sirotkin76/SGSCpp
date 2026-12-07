# Sir Gas System | SGS | SGSCpp |

The SGS Template is an Unreal Engine template that utilizes the Gameplay Ability System (GAS). It is built upon the architecture of the "ActionRPG" project by Epic Games. The template provides an optimized, production-ready framework for implementing scalable and modular game abilities, leveraging data assets and the GameplayTags system.

The Gameplay Ability System (GAS) in Unreal Engine is a powerful, network-ready framework designed for creating attributes, abilities, and status effects in role-playing games (RPGs), action games, and multiplayer projects.

## Documentations

1. [Github - tranek](https://github.com/tranek/GASDocumentation)
2. [epicgames.com](https://dev.epicgames.com/documentation/unreal-engine/gameplay-ability-system-for-unreal-engine?lang=ru)
3. [ActionRPG](https://www.fab.com/listings/ef04a196-03c1-4204-998a-c7d5264fade7) 
4. [ActionRPG on Unreal engine 5](https://github.com/sirotkin76/ActionRPG_UnrealEngine5)
5. [Documentation for working with custom graphs](https://github.com/sirotkin76/SirCppCustomGraphAssetEditor)
6. [News about changes on Boosty](https://boosty.to/unrealengine4/posts/2064b642-314c-4298-a81e-effe133103de)
6. [ActionRPG UE 5.7](https://github.com/vahabahmadvand/ActionRPG_UE5)

## Step 1
Copy the plugin folder into your project. This is necessary to ensure that your project does not break when the plugin is updated.

## Step 2
Change your character's parent to a class from the plugin.
 - **SGSCppV4_Character**
 - **SGSCppV4_Pawn**


![image](Pic/Pic01.png)

Choosing a parental archetype for a character

![image](Pic/Pic02.png)



## Step 3

Create a component by inheriting from the "SGSCppV4_Component_AbilitySystem" class, and then add it to your character.

## Step 4
  a. Create a data asset containing character attributes ("**SGSCppV4_DataAsset_Attr_Character_Init**"). In this data asset, you should specify the gameplay abilities and gameplay effects to be used for initialization.
  
  b.  After you changed the character's parent, a new component "**SGSCppV4_Component_Character_Init**" appeared in it. Add a Data Asset containing data to the component's "**SGSCppV4_DataAssetInit**" variable.

![image](Pic/Pic03.png)


## Video
[![Getting to know the plugin 1.](Pic/Intro_Part-1.png)](https://www.youtube.com/watch?v=iqQpMJzEQr8)


Основы Gameplay Ability, Cue, and Effect:

Ability (способность) — логика (в Blueprint или коде), которая реализует саму способность.
Cue (сигнал/эффект отображения) — любые визуальные (VFX) или звуковые (SFX) эффекты, привязанные к способности (вызываются из Blueprint способности).
Effect (эффект) — модификатор, который изменяет атрибуты, связанные со способностью.
Рассмотрим два примера: телепортация и постепенное исцеление (heal over time).

ТЕЛЕПОРТАЦИЯ

Выполняется способность «Телепортация», которая задает новое местоположение игрока.

Способность вызывает Gameplay Cue, который запускает визуальные/звуковые эффекты телепортации.

На игрока накладывается Gameplay Effect (эффект) «Перезарядка» (Cooldown), из-за чего он не может снова использовать телепортацию, пока этот эффект не исчезнет.

ИСЦЕЛЕНИЕ

Активируется способность «Постепенное исцеление».

Применяется Gameplay Effect с периодическим действием (period), который восстанавливает 20 единиц здоровья при каждом срабатывании.

Также накладывается Gameplay Effect «Перезарядка» (Cooldown).

Gameplay Cue запускает визуальный эффект исцеления (здесь мне пока неясно, как именно вызвать его из Gameplay Ability, если используется периодический эффект).

Как в примере с исцелением Gameplay Cue связан с Gameplay Effect? ​​Буду признателен за помощь и разъяснения. Хочется понять, как все эти компоненты соотносятся друг с другом.


Gameplay Ability, Cue, and Effect

Ability - BP and code that performs the ability
Cue - any SFX or VFX tied to the ability (called by the ability BP)
Effect - a modifier that effects attributes related to the ability

TELEPORT

Teleport Ability is executed and sets the players new location

Teleport ability calls Gameplay Cue which essentially plays effects for the teleport

Teleport Cooldown Effect is applied to the player and they cannot call teleport until the effect is removed

HEAL

Heal Over Time ability is called

Gameplay Effect Heal Over Time is applied and has a period which grants +20 health every period

Gameplay Effect CoolDown is applied

Gameplay Cue plays the heal particle (still unsure how to call this from the Gameplay Ability, while using the period on the effect)

How is the gameplay cue connected to the Gameplay Effect in this healing example? Any help and clarification would really be useful. Basically trying to understand how these parts all relate to one another.