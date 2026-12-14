#include <SDL3_mixer/SDL_mixer.h>

#include "DML/Global.h"

class Track {
public:
	float volume = 1.0f;

	Track();
	~Track();

	bool set_track(MIX_Track* track);
	bool set_property(const char* property_name, int64_t value = 0);
	bool set_property(SDL_PropertiesID properties = 0);
	
	MIX_Track* get_track();
	SDL_PropertiesID get_props();

	void destroy();
	void clear();
private:
	MIX_Track* mix_track = nullptr;
	SDL_PropertiesID props = 0;

	int id;
};