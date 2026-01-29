modded class ActionFillAtWreck: ActionContinuousBase
{
    void ActionFillAtWreck() { Print("[DEBUG-FIX] ctor: ActionFillAtWreck alive"); }

	override void OnFinishProgressServer( ActionData action_data )
	{
        Print("[DEBUG-FIX] THIS WORKS !!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!");
		FuelPoint z_fuelPoint = FuelPoint.Cast(action_data.m_Target.GetObject());
		ItemBase z_bottlebase = action_data.m_Player.GetItemInHands();
		z_bottlebase.SetLiquidType(8192);
		int	qty = z_bottlebase.GetQuantity();
		int maxqty = z_bottlebase.GetQuantityMax();
		int addToqty = Math.RandomFloat(-500, 4000);
		
        Print("[DEBUG-FIX] qty " + qty.ToString());
        Print("[DEBUG-FIX] qty " + maxqty.ToString());
        Print("[DEBUG-FIX] qty " + addToqty.ToString());


		//Chance to vomit from siphoning fuel
		if( addToqty > 950 && Math.RandomFloat01() < 0.20 ) //Less than 20% chance to swollow and vomit on lvls over 950 (water bottle) 
		{
			SymptomBase symptom = action_data.m_Player.GetSymptomManager().QueueUpPrimarySymptom(SymptomIDs.SYMPTOM_VOMIT);
			
			if( symptom )
			{
				symptom.SetDuration(5);

				if (action_data.m_Player.GetStatWater().Get() > (70))
					action_data.m_Player.GetStatWater().Add(-1 * 70);
				if (action_data.m_Player.GetStatEnergy().Get() > (55))
					action_data.m_Player.GetStatEnergy().Add(-1 * 55);
				
				if(	Math.RandomFloat01() < 0.20) // Less than 20% chance to get sick if fuel is swallowed
					{
						action_data.m_Player.InsertAgent(eAgents.FOOD_POISON, 1);
					}
			}
			z_fuelPoint.SetHealth(0);
			GetGame().ObjectDelete(z_fuelPoint);
	
			string messageWreck = string.Format("You accidentally swallowed some fuel");
			sendPlayerMessage(action_data.m_Player, messageWreck);
		}
		//--------------------------------------------------------------------------
		
		//z_bottlebase.SetQuantity(addToqty);
        z_bottlebase.SetQuantity( qty + addToqty);

		z_fuelPoint.SetHealth(0);
		GetGame().ObjectDelete(z_fuelPoint);
		
		action_data.m_Player.GetSoftSkillsManager().AddSpecialty( m_SpecialtyWeight );
	}
};