#include "mp_sdk_audio.h"

using namespace gmpi;

class SFZ_Player final : public MpBase2
{
	IntInPin pinSampleID;
	AudioInPin pinPitch;
	AudioInPin pinTrigger;
	AudioInPin pinGate;
	AudioInPin pinVelocity;
	IntInPin pinQuality;
	AudioOutPin pinLeftmono;
	AudioOutPin pinRight;

public:
	SFZ_Player()
	{
		initializePin( pinSampleID );
		initializePin( pinPitch );
		initializePin( pinTrigger );
		initializePin( pinGate );
		initializePin( pinVelocity );
		initializePin( pinQuality );
		initializePin( pinLeftmono );
		initializePin( pinRight );
	}

	void subProcess( int sampleFrames )
	{
		// get pointers to in/output buffers.
		auto pitch = getBuffer(pinPitch);
		auto trigger = getBuffer(pinTrigger);
		auto gate = getBuffer(pinGate);
		auto velocity = getBuffer(pinVelocity);
		auto leftmono = getBuffer(pinLeftmono);
		auto right = getBuffer(pinRight);

		for( int s = sampleFrames; s > 0; --s )
		{
			// TODO: Signal processing goes here.

			// Increment buffer pointers.
			++pitch;
			++trigger;
			++gate;
			++velocity;
			++leftmono;
			++right;
		}
	}

	void onSetPins() override
	{
		// Check which pins are updated.
		if( pinSampleID.isUpdated() )
		{
		}
		if( pinPitch.isStreaming() )
		{
		}
		if( pinTrigger.isStreaming() )
		{
		}
		if( pinGate.isStreaming() )
		{
		}
		if( pinVelocity.isStreaming() )
		{
		}
		if( pinQuality.isUpdated() )
		{
		}

		// Set state of output audio pins.
		pinLeftmono.setStreaming(true);
		pinRight.setStreaming(true);

		// Set processing method.
		setSubProcess(&SFZ_Player::subProcess);
	}
};

namespace
{
	auto r = Register<SFZ_Player>::withId(L"My SFZ_Player");
}
