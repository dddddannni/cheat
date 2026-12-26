#pragma once
#include "vec3.h"
enum class Bone { Head, Torso };
class Entity {
public:
    virtual ~Entity() = default;
    virtual bool IsValid() const = 0;
    virtual bool IsDead() const = 0;
    virtual Vec3 GetBonePos(Bone b) const = 0;
    virtual const char* GetName() const = 0;
    virtual float DistanceTo(const Entity* other) const = 0;
};
