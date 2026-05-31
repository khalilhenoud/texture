#if !defined(TEXTURE_API)
	#define TEXTURE_API /* NOTHING */

	#if defined(WIN32) || defined(WIN64)
		#undef TEXTURE_API
		#if defined(texture_EXPORTS)
			#define TEXTURE_API __declspec(dllexport)
		#else
			#define TEXTURE_API __declspec(dllimport)
		#endif
	#endif // defined(WIN32) || defined(WIN64)

#endif // !defined(TEXTURE_API)

