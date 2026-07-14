Select country.Name, countrylanguage.language from country left join
countrylanguage on country.Code = countrylanguage.CountryCode;