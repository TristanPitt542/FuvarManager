#pragma once

#include <models/FreightOrder.h>
#include <models/Driver.h>
#include <models/Vehicle.h>

#include <unordered_map>
#include <memory>

class FuvarManager
{
private:
    std::unordered_map<int, std::unique_ptr<FreightOrder>> orders;
    std::unordered_map<int, std::unique_ptr<Driver>> drivers;
    std::unordered_map<int, std::unique_ptr<Vehicle>> vehicles;

public:
    FuvarManager() = default;
    ~FuvarManager() = default;

    FuvarManager(const FuvarManager&) = delete;
    FuvarManager& operator=(const FuvarManager&) = delete;

    void Run();

    void Initialize();

    void Print(bool orders, bool drivers, bool vehicles);

    bool AssignDriverToVehicle(int driverID, int vehicleID);
};