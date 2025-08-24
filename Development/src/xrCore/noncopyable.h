#pragma once

// C++0x OPTIMAL
class NonCopyable {
protected:
	NonCopyable() {}
	~NonCopyable() {}
private:
	// copy and assignment not allowed
	NonCopyable(const NonCopyable&) = delete;
	NonCopyable& operator=(const NonCopyable &) = delete;
};