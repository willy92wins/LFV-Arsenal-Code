

































class LFV_FeedRule
{


	static const string SLOT_BARREL = "barrel";
	static const string SLOT_MAGAZINE = "magazine";



	static bool ListsCaliber(string calibers, string caliber)
	{
		if (calibers == "" || caliber == "") return false;
		array<string> list = new array<string>();
		LFV_AssemblyConfig.TagsOf(calibers, list);
		for (int i = 0; i < list.Count(); i++)
		{
			if (list.Get(i) == caliber) return true;
		}
		return false;
	}


	static string EffectiveFeed(string profileFeed, string barrelFeed)
	{
		if (barrelFeed != "") return barrelFeed;
		return profileFeed;
	}

	static string EffectiveCaliber(string profileCaliber, string barrelCaliber)
	{
		if (barrelCaliber != "") return barrelCaliber;
		return profileCaliber;
	}



	static int Check(string magazineClass, string feed, string caliber, out string reason)
	{
		reason = "";
		if (magazineClass == "")
		{
			reason = "cargador sin clase";
			return LFV_Reject.DATA_INVALID;
		}

		LFV_MagazineFeed row = LFV_AssemblyConfig.GetMagazineFeed(magazineClass);
		if (row == null)
		{
			reason = magazineClass + ": sin fila MagazineFeed (flujo nativo)";
			return LFV_Reject.NATIVE_DENIED;
		}

		if (feed != "" && row.feed != "" && row.feed != feed)
		{


			array<string> feeds = new array<string>();
			LFV_AssemblyConfig.TagsOf(row.feed, feeds);
			if (!LFV_AssemblyConfig.HasTag(feeds, feed))
			{
				reason = "cargador " + row.feed + " != alimentacion " + feed;
				return LFV_Reject.FEED_MISMATCH;
			}
		}

		if (caliber != "" && row.calibers != "" && !ListsCaliber(row.calibers, caliber))
		{
			reason = "cargador [" + row.calibers + "] no alimenta " + caliber;
			return LFV_Reject.FEED_MISMATCH;
		}

		reason = magazineClass + " = " + row.feed + " [" + row.calibers + "] contra " + feed + "/" + caliber;
		return LFV_Reject.NONE;
	}
};
