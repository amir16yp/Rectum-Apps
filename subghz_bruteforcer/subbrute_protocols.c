#include "subbrute_protocols.h"
#include "math.h"

#define TAG "SubBruteProtocols"

/**
 * CAME 12bit 303MHz
 */
const SubBruteProtocol subbrute_protocol_came_12bit_303 = {
    .frequency = 303875000,
    .bits = 12,
    .te = 0,
    .repeat = 3,
    .preset = FuriHalSubGhzPresetOok650Async,
    .file = CAMEFileProtocol};

/**
 * CAME 12bit 307MHz
 */
const SubBruteProtocol subbrute_protocol_came_12bit_307 = {
    .frequency = 307800000,
    .bits = 12,
    .te = 0,
    .repeat = 3,
    .preset = FuriHalSubGhzPresetOok650Async,
    .file = CAMEFileProtocol};

/**
 * CAME 12bit 315MHz
 */
const SubBruteProtocol subbrute_protocol_came_12bit_315 = {
    .frequency = 315000000,
    .bits = 12,
    .te = 0,
    .repeat = 3,
    .preset = FuriHalSubGhzPresetOok650Async,
    .file = CAMEFileProtocol};

/**
 * CAME 12bit 330MHz
 */
const SubBruteProtocol subbrute_protocol_came_12bit_330 = {
    .frequency = 330000000,
    .bits = 12,
    .te = 0,
    .repeat = 3,
    .preset = FuriHalSubGhzPresetOok650Async,
    .file = CAMEFileProtocol};

/**
 * CAME 12bit 433MHz
 */
const SubBruteProtocol subbrute_protocol_came_12bit_433 = {
    .frequency = 433920000,
    .bits = 12,
    .te = 0,
    .repeat = 3,
    .preset = FuriHalSubGhzPresetOok650Async,
    .file = CAMEFileProtocol};

/**
 * CAME 12bit 868MHz
 */
const SubBruteProtocol subbrute_protocol_came_12bit_868 = {
    .frequency = 868350000,
    .bits = 12,
    .te = 0,
    .repeat = 3,
    .preset = FuriHalSubGhzPresetOok650Async,
    .file = CAMEFileProtocol};

/**
 * NICE 12bit 433MHz
 */
const SubBruteProtocol subbrute_protocol_nice_12bit_433 = {
    .frequency = 433920000,
    .bits = 12,
    .te = 0,
    .repeat = 3,
    .preset = FuriHalSubGhzPresetOok650Async,
    .file = NICEFileProtocol};

/**
 * NICE 12bit 868MHz
 */
const SubBruteProtocol subbrute_protocol_nice_12bit_868 = {
    .frequency = 868350000,
    .bits = 12,
    .te = 0,
    .repeat = 3,
    .preset = FuriHalSubGhzPresetOok650Async,
    .file = NICEFileProtocol};

/**
 * Ansonic 12bit 433.075MHz
 */
const SubBruteProtocol subbrute_protocol_ansonic_12bit_433075 = {
    .frequency = 433075000,
    .bits = 12,
    .te = 0,
    .repeat = 3,
    .preset = FuriHalSubGhzPreset2FSKDev238Async,
    .file = AnsonicFileProtocol};

/**
 * Ansonic 12bit 433.92MHz
 */
const SubBruteProtocol subbrute_protocol_ansonic_12bit_433 = {
    .frequency = 433920000,
    .bits = 12,
    .te = 0,
    .repeat = 3,
    .preset = FuriHalSubGhzPreset2FSKDev238Async,
    .file = AnsonicFileProtocol};

/**
 * Ansonic 12bit 434.075MHz
 */
const SubBruteProtocol subbrute_protocol_ansonic_12bit_434 = {
    .frequency = 434075000,
    .bits = 12,
    .te = 0,
    .repeat = 3,
    .preset = FuriHalSubGhzPreset2FSKDev238Async,
    .file = AnsonicFileProtocol};

/**
 * Chamberlain 9bit 300MHz
 */
const SubBruteProtocol subbrute_protocol_chamberlain_9bit_300 = {
    .frequency = 300000000,
    .bits = 9,
    .te = 0,
    .repeat = 3,
    .preset = FuriHalSubGhzPresetOok650Async,
    .file = ChamberlainFileProtocol};

/**
 * Chamberlain 9bit 315MHz
 */
const SubBruteProtocol subbrute_protocol_chamberlain_9bit_315 = {
    .frequency = 315000000,
    .bits = 9,
    .te = 0,
    .repeat = 3,
    .preset = FuriHalSubGhzPresetOok650Async,
    .file = ChamberlainFileProtocol};

/**
 * Chamberlain 9bit 318MHz
 */
const SubBruteProtocol subbrute_protocol_chamberlain_9bit_318 = {
    .frequency = 318000000,
    .bits = 9,
    .te = 0,
    .repeat = 3,
    .preset = FuriHalSubGhzPresetOok650Async,
    .file = ChamberlainFileProtocol};

/**
 * Chamberlain 9bit 390MHz
 */
const SubBruteProtocol subbrute_protocol_chamberlain_9bit_390 = {
    .frequency = 390000000,
    .bits = 9,
    .te = 0,
    .repeat = 3,
    .preset = FuriHalSubGhzPresetOok650Async,
    .file = ChamberlainFileProtocol};

/**
 * Chamberlain 9bit 433MHz
 */
const SubBruteProtocol subbrute_protocol_chamberlain_9bit_433 = {
    .frequency = 433920000,
    .bits = 9,
    .te = 0,
    .repeat = 3,
    .preset = FuriHalSubGhzPresetOok650Async,
    .file = ChamberlainFileProtocol};

/**
 * Chamberlain 8bit 300MHz
 */
const SubBruteProtocol subbrute_protocol_chamberlain_8bit_300 = {
    .frequency = 300000000,
    .bits = 8,
    .te = 0,
    .repeat = 3,
    .preset = FuriHalSubGhzPresetOok650Async,
    .file = ChamberlainFileProtocol};

/**
 * Chamberlain 8bit 315MHz
 */
const SubBruteProtocol subbrute_protocol_chamberlain_8bit_315 = {
    .frequency = 315000000,
    .bits = 8,
    .te = 0,
    .repeat = 3,
    .preset = FuriHalSubGhzPresetOok650Async,
    .file = ChamberlainFileProtocol};

/**
 * Chamberlain 8bit 390MHz
 */
const SubBruteProtocol subbrute_protocol_chamberlain_8bit_390 = {
    .frequency = 390000000,
    .bits = 8,
    .te = 0,
    .repeat = 3,
    .preset = FuriHalSubGhzPresetOok650Async,
    .file = ChamberlainFileProtocol};

/**
 * Chamberlain 7bit 300MHz
 */
const SubBruteProtocol subbrute_protocol_chamberlain_7bit_300 = {
    .frequency = 300000000,
    .bits = 7,
    .te = 0,
    .repeat = 3,
    .preset = FuriHalSubGhzPresetOok650Async,
    .file = ChamberlainFileProtocol};

/**
 * Chamberlain 7bit 315MHz
 */
const SubBruteProtocol subbrute_protocol_chamberlain_7bit_315 = {
    .frequency = 315000000,
    .bits = 7,
    .te = 0,
    .repeat = 3,
    .preset = FuriHalSubGhzPresetOok650Async,
    .file = ChamberlainFileProtocol};

/**
 * Chamberlain 7bit 390MHz
 */
const SubBruteProtocol subbrute_protocol_chamberlain_7bit_390 = {
    .frequency = 390000000,
    .bits = 7,
    .te = 0,
    .repeat = 3,
    .preset = FuriHalSubGhzPresetOok650Async,
    .file = ChamberlainFileProtocol};

/**
 * Linear 10bit 300MHz
 */
const SubBruteProtocol subbrute_protocol_linear_10bit_300 = {
    .frequency = 300000000,
    .bits = 10,
    .te = 0,
    .repeat = 5,
    .preset = FuriHalSubGhzPresetOok650Async,
    .file = LinearFileProtocol};

/**
 * Linear 10bit 310MHz
 */
const SubBruteProtocol subbrute_protocol_linear_10bit_310 = {
    .frequency = 310000000,
    .bits = 10,
    .te = 0,
    .repeat = 5,
    .preset = FuriHalSubGhzPresetOok650Async,
    .file = LinearFileProtocol};

/**
 * Linear Delta 3 8bit 310MHz
 */
const SubBruteProtocol subbrute_protocol_linear_delta_8bit_310 = {
    .frequency = 310000000,
    .bits = 8,
    .te = 0,
    .repeat = 5,
    .preset = FuriHalSubGhzPresetOok650Async,
    .file = LinearDeltaFileProtocol};

/**
 * UNILARM 24bit 330MHz
 */
const SubBruteProtocol subbrute_protocol_unilarm_24bit_330 = {
    .frequency = 330000000,
    .bits = 25,
    .te = 209,
    .repeat = 4,
    .preset = FuriHalSubGhzPresetOok650Async,
    .file = UNILARMFileProtocol};

/**
 * UNILARM 24bit 433MHz
 */
const SubBruteProtocol subbrute_protocol_unilarm_24bit_433 = {
    .frequency = 433920000,
    .bits = 25,
    .te = 209,
    .repeat = 4,
    .preset = FuriHalSubGhzPresetOok650Async,
    .file = UNILARMFileProtocol};

/**
 * SMC5326 24bit 330MHz
 */
const SubBruteProtocol subbrute_protocol_smc5326_24bit_330 = {
    .frequency = 330000000,
    .bits = 25,
    .te = 320,
    .repeat = 4,
    .preset = FuriHalSubGhzPresetOok650Async,
    .file = SMC5326FileProtocol};

/**
 * SMC5326 24bit 433MHz
 */
const SubBruteProtocol subbrute_protocol_smc5326_24bit_433 = {
    .frequency = 433920000,
    .bits = 25,
    .te = 320,
    .repeat = 4,
    .preset = FuriHalSubGhzPresetOok650Async,
    .file = SMC5326FileProtocol};

/**
 * PT2260 (Princeton) 24bit 315MHz
 */
const SubBruteProtocol subbrute_protocol_pt2260_24bit_315 = {
    .frequency = 315000000,
    .bits = 24,
    .te = 286,
    .repeat = 4,
    .preset = FuriHalSubGhzPresetOok650Async,
    .file = PT2260FileProtocol};

/**
 * PT2260 (Princeton) 24bit 330MHz
 */
const SubBruteProtocol subbrute_protocol_pt2260_24bit_330 = {
    .frequency = 330000000,
    .bits = 24,
    .te = 286,
    .repeat = 4,
    .preset = FuriHalSubGhzPresetOok650Async,
    .file = PT2260FileProtocol};

/**
 * PT2260 (Princeton) 24bit 390MHz
 */
const SubBruteProtocol subbrute_protocol_pt2260_24bit_390 = {
    .frequency = 390000000,
    .bits = 24,
    .te = 286,
    .repeat = 4,
    .preset = FuriHalSubGhzPresetOok650Async,
    .file = PT2260FileProtocol};

/**
 * PT2260 (Princeton) 24bit 433MHz
 */
const SubBruteProtocol subbrute_protocol_pt2260_24bit_433 = {
    .frequency = 433920000,
    .bits = 24,
    .te = 286,
    .repeat = 4,
    .preset = FuriHalSubGhzPresetOok650Async,
    .file = PT2260FileProtocol};

/**
 * PT2262 (Princeton) 24bit 315MHz
 */
const SubBruteProtocol subbrute_protocol_pt2262_24bit_315 = {
    .frequency = 315000000,
    .bits = 24,
    .te = 350,
    .repeat = 4,
    .preset = FuriHalSubGhzPresetOok650Async,
    .file = PT2262FileProtocol};

/**
 * PT2262 (Princeton) 24bit 418MHz
 */
const SubBruteProtocol subbrute_protocol_pt2262_24bit_418 = {
    .frequency = 418000000,
    .bits = 24,
    .te = 350,
    .repeat = 4,
    .preset = FuriHalSubGhzPresetOok650Async,
    .file = PT2262FileProtocol};

/**
 * PT2262 (Princeton) 24bit 430MHz
 */
const SubBruteProtocol subbrute_protocol_pt2262_24bit_430 = {
    .frequency = 430000000,
    .bits = 24,
    .te = 350,
    .repeat = 4,
    .preset = FuriHalSubGhzPresetOok650Async,
    .file = PT2262FileProtocol};

/**
 * PT2262 (Princeton) 24bit 430.5MHz
 *
 * 
 */
const SubBruteProtocol subbrute_protocol_pt2262_24bit_430_5 = {
    .frequency = 430500000,
    .bits = 24,
    .te = 350,
    .repeat = 4,
    .preset = FuriHalSubGhzPresetOok650Async,
    .file = PT2262FileProtocol};

/**
 * PT2262 (Princeton) 24bit 433MHz
 */
const SubBruteProtocol subbrute_protocol_pt2262_24bit_433 = {
    .frequency = 433920000,
    .bits = 24,
    .te = 350,
    .repeat = 4,
    .preset = FuriHalSubGhzPresetOok650Async,
    .file = PT2262FileProtocol};

/**
 * Holtek FM 12bit 433MHz
 */
const SubBruteProtocol subbrute_protocol_holtek_12bit_433 = {
    .frequency = 433920000,
    .bits = 12,
    .te = 204,
    .repeat = 4,
    .preset = FuriHalSubGhzPreset2FSKDev476Async,
    .file = HoltekFileProtocol};

/**
 * Holtek AM 12bit 433MHz
 */
const SubBruteProtocol subbrute_protocol_holtek_12bit_am_433 = {
    .frequency = 433920000,
    .bits = 12,
    .te = 433,
    .repeat = 3,
    .preset = FuriHalSubGhzPresetOok650Async,
    .file = HoltekFileProtocol};

/**
 * Holtek AM 12bit 315MHz
 */
const SubBruteProtocol subbrute_protocol_holtek_12bit_am_315 = {
    .frequency = 315000000,
    .bits = 12,
    .te = 433,
    .repeat = 3,
    .preset = FuriHalSubGhzPresetOok650Async,
    .file = HoltekFileProtocol};

/**
 * Holtek AM 12bit 868MHz
 */
const SubBruteProtocol subbrute_protocol_holtek_12bit_am_868 = {
    .frequency = 868350000,
    .bits = 12,
    .te = 433,
    .repeat = 3,
    .preset = FuriHalSubGhzPresetOok650Async,
    .file = HoltekFileProtocol};

/**
 * Holtek AM 12bit 915MHz
 */
const SubBruteProtocol subbrute_protocol_holtek_12bit_am_915 = {
    .frequency = 915000000,
    .bits = 12,
    .te = 433,
    .repeat = 3,
    .preset = FuriHalSubGhzPresetOok650Async,
    .file = HoltekFileProtocol};

/**
 * BF existing dump
 */
const SubBruteProtocol subbrute_protocol_load_file =
    {0, 0, 0, 3, 0, FuriHalSubGhzPresetOok650Async, UnknownFileProtocol};

const SubBruteProtocol subbrute_protocol_metabrute =
    {0, 0, 0, 3, 0, FuriHalSubGhzPresetOok650Async, UnknownFileProtocol};

static const char* subbrute_protocol_names[] = {
    [SubBruteAttackCAME12bit303] = "CAME 12bit 303MHz",
    [SubBruteAttackCAME12bit307] = "CAME 12bit 307MHz",
    [SubBruteAttackCAME12bit315] = "CAME 12bit 315MHz",
    [SubBruteAttackCAME12bit330] = "CAME 12bit 330MHz",
    [SubBruteAttackCAME12bit433] = "CAME 12bit 433MHz",
    [SubBruteAttackCAME12bit868] = "CAME 12bit 868MHz",
    [SubBruteAttackNICE12bit433] = "NICE 12bit 433MHz",
    [SubBruteAttackNICE12bit868] = "NICE 12bit 868MHz",
    [SubBruteAttackAnsonic12bit433075] = "Ansonic 12bit 433.07MHz",
    [SubBruteAttackAnsonic12bit433] = "Ansonic 12bit 433.92MHz",
    [SubBruteAttackAnsonic12bit434] = "Ansonic 12bit 434.07MHz",
    [SubBruteAttackHoltek12bitFM433] = "Holtek FM 12bit 433MHz",
    [SubBruteAttackHoltek12bitAM433] = "Holtek AM 12bit 433MHz",
    [SubBruteAttackHoltek12bitAM315] = "Holtek AM 12bit 315MHz",
    [SubBruteAttackHoltek12bitAM868] = "Holtek AM 12bit 868MHz",
    [SubBruteAttackHoltek12bitAM915] = "Holtek AM 12bit 915MHz",
    [SubBruteAttackChamberlain9bit300] = "Chamberlain 9bit 300MHz",
    [SubBruteAttackChamberlain9bit315] = "Chamberlain 9bit 315MHz",
    [SubBruteAttackChamberlain9bit318] = "Chamberlain 9bit 318MHz",
    [SubBruteAttackChamberlain9bit390] = "Chamberlain 9bit 390MHz",
    [SubBruteAttackChamberlain9bit433] = "Chamberlain 9bit 433MHz",
    [SubBruteAttackChamberlain8bit300] = "Chamberlain 8bit 300MHz",
    [SubBruteAttackChamberlain8bit315] = "Chamberlain 8bit 315MHz",
    [SubBruteAttackChamberlain8bit390] = "Chamberlain 8bit 390MHz",
    [SubBruteAttackChamberlain7bit300] = "Chamberlain 7bit 300MHz",
    [SubBruteAttackChamberlain7bit315] = "Chamberlain 7bit 315MHz",
    [SubBruteAttackChamberlain7bit390] = "Chamberlain 7bit 390MHz",
    [SubBruteAttackLinear10bit300] = "Linear 10bit 300MHz",
    [SubBruteAttackLinear10bit310] = "Linear 10bit 310MHz",
    [SubBruteAttackLinearDelta8bit310] = "LinearDelta3 8bit 310MHz",
    [SubBruteAttackUNILARM24bit330] = "UNILARM 25bit 330MHz",
    [SubBruteAttackUNILARM24bit433] = "UNILARM 25bit 433MHz",
    [SubBruteAttackSMC532624bit330] = "SMC5326 25bit 330MHz",
    [SubBruteAttackSMC532624bit433] = "SMC5326 25bit 433MHz",
    [SubBruteAttackPT226024bit315] = "PT2260 24bit 315MHz",
    [SubBruteAttackPT226024bit330] = "PT2260 24bit 330MHz",
    [SubBruteAttackPT226024bit390] = "PT2260 24bit 390MHz",
    [SubBruteAttackPT226024bit433] = "PT2260 24bit 433MHz",
    [SubBruteAttackPT226224bit315] = "PT2262 24bit 315MHz",
    [SubBruteAttackPT226224bit418] = "PT2262 24bit 418MHz",
    [SubBruteAttackPT226224bit430] = "PT2262 24bit 430MHz",
    [SubBruteAttackPT226224bit4305] = "PT2262 24bit 430.5MHz",
    [SubBruteAttackPT226224bit433] = "PT2262 24bit 433MHz",
    [SubBruteAttackMetaBrute] = "MetaBrute (queue)",
    [SubBruteAttackLoadFile] = "BF existing dump",
    [SubBruteAttackTotalCount] = "Total Count",
};

static const char* subbrute_protocol_presets[] = {
    [FuriHalSubGhzPresetIDLE] = "FuriHalSubGhzPresetIDLE",
    [FuriHalSubGhzPresetOok270Async] = "FuriHalSubGhzPresetOok270Async",
    [FuriHalSubGhzPresetOok650Async] = "FuriHalSubGhzPresetOok650Async",
    [FuriHalSubGhzPreset2FSKDev238Async] = "FuriHalSubGhzPreset2FSKDev238Async",
    [FuriHalSubGhzPreset2FSKDev12KAsync] = "FuriHalSubGhzPreset2FSKDev12KAsync",
    [FuriHalSubGhzPreset2FSKDev476Async] = "FuriHalSubGhzPreset2FSKDev476Async",
    [FuriHalSubGhzPresetMSK99_97KbAsync] = "FuriHalSubGhzPresetMSK99_97KbAsync",
    [FuriHalSubGhzPresetGFSK9_99KbAsync] = "FuriHalSubGhzPresetGFSK9_99KbAsync",
};

const SubBruteProtocol* subbrute_protocol_registry[] = {
    [SubBruteAttackCAME12bit303] = &subbrute_protocol_came_12bit_303,
    [SubBruteAttackCAME12bit307] = &subbrute_protocol_came_12bit_307,
    [SubBruteAttackCAME12bit315] = &subbrute_protocol_came_12bit_315,
    [SubBruteAttackCAME12bit330] = &subbrute_protocol_came_12bit_330,
    [SubBruteAttackCAME12bit433] = &subbrute_protocol_came_12bit_433,
    [SubBruteAttackCAME12bit868] = &subbrute_protocol_came_12bit_868,
    [SubBruteAttackNICE12bit433] = &subbrute_protocol_nice_12bit_433,
    [SubBruteAttackNICE12bit868] = &subbrute_protocol_nice_12bit_868,
    [SubBruteAttackAnsonic12bit433075] = &subbrute_protocol_ansonic_12bit_433075,
    [SubBruteAttackAnsonic12bit433] = &subbrute_protocol_ansonic_12bit_433,
    [SubBruteAttackAnsonic12bit434] = &subbrute_protocol_ansonic_12bit_434,
    [SubBruteAttackHoltek12bitFM433] = &subbrute_protocol_holtek_12bit_433,
    [SubBruteAttackHoltek12bitAM433] = &subbrute_protocol_holtek_12bit_am_433,
    [SubBruteAttackHoltek12bitAM315] = &subbrute_protocol_holtek_12bit_am_315,
    [SubBruteAttackHoltek12bitAM868] = &subbrute_protocol_holtek_12bit_am_868,
    [SubBruteAttackHoltek12bitAM915] = &subbrute_protocol_holtek_12bit_am_915,
    [SubBruteAttackChamberlain9bit300] = &subbrute_protocol_chamberlain_9bit_300,
    [SubBruteAttackChamberlain9bit315] = &subbrute_protocol_chamberlain_9bit_315,
    [SubBruteAttackChamberlain9bit318] = &subbrute_protocol_chamberlain_9bit_318,
    [SubBruteAttackChamberlain9bit390] = &subbrute_protocol_chamberlain_9bit_390,
    [SubBruteAttackChamberlain9bit433] = &subbrute_protocol_chamberlain_9bit_433,
    [SubBruteAttackChamberlain8bit300] = &subbrute_protocol_chamberlain_8bit_300,
    [SubBruteAttackChamberlain8bit315] = &subbrute_protocol_chamberlain_8bit_315,
    [SubBruteAttackChamberlain8bit390] = &subbrute_protocol_chamberlain_8bit_390,
    [SubBruteAttackChamberlain7bit300] = &subbrute_protocol_chamberlain_7bit_300,
    [SubBruteAttackChamberlain7bit315] = &subbrute_protocol_chamberlain_7bit_315,
    [SubBruteAttackChamberlain7bit390] = &subbrute_protocol_chamberlain_7bit_390,
    [SubBruteAttackLinear10bit300] = &subbrute_protocol_linear_10bit_300,
    [SubBruteAttackLinear10bit310] = &subbrute_protocol_linear_10bit_310,
    [SubBruteAttackLinearDelta8bit310] = &subbrute_protocol_linear_delta_8bit_310,
    [SubBruteAttackUNILARM24bit330] = &subbrute_protocol_unilarm_24bit_330,
    [SubBruteAttackUNILARM24bit433] = &subbrute_protocol_unilarm_24bit_433,
    [SubBruteAttackSMC532624bit330] = &subbrute_protocol_smc5326_24bit_330,
    [SubBruteAttackSMC532624bit433] = &subbrute_protocol_smc5326_24bit_433,
    [SubBruteAttackPT226024bit315] = &subbrute_protocol_pt2260_24bit_315,
    [SubBruteAttackPT226024bit330] = &subbrute_protocol_pt2260_24bit_330,
    [SubBruteAttackPT226024bit390] = &subbrute_protocol_pt2260_24bit_390,
    [SubBruteAttackPT226024bit433] = &subbrute_protocol_pt2260_24bit_433,
    [SubBruteAttackPT226224bit315] = &subbrute_protocol_pt2262_24bit_315,
    [SubBruteAttackPT226224bit418] = &subbrute_protocol_pt2262_24bit_418,
    [SubBruteAttackPT226224bit430] = &subbrute_protocol_pt2262_24bit_430,
    [SubBruteAttackPT226224bit4305] = &subbrute_protocol_pt2262_24bit_430_5,
    [SubBruteAttackPT226224bit433] = &subbrute_protocol_pt2262_24bit_433,
    [SubBruteAttackMetaBrute] = &subbrute_protocol_metabrute,
    [SubBruteAttackLoadFile] = &subbrute_protocol_load_file};

static const char* subbrute_protocol_file_types[] = {
    [CAMEFileProtocol] = "CAME",
    [NICEFileProtocol] = "Nice FLO",
    [ChamberlainFileProtocol] = "Cham_Code",
    [LinearFileProtocol] = "Linear",
    [LinearDeltaFileProtocol] = "LinearDelta3",
    [PrincetonFileProtocol] = "Princeton",
    [RAWFileProtocol] = "RAW",
    [BETTFileProtocol] = "BETT",
    [ClemsaFileProtocol] = "Clemsa",
    [DoitrandFileProtocol] = "Doitrand",
    [GateTXFileProtocol] = "GateTX",
    [MagellanFileProtocol] = "Magellan",
    [IntertechnoV3FileProtocol] = "Intertechno_V3",
    [AnsonicFileProtocol] = "Ansonic",
    [SMC5326FileProtocol] = "SMC5326",
    [UNILARMFileProtocol] = "SMC5326",
    [PT2260FileProtocol] = "Princeton",
    [PT2262FileProtocol] = "Princeton",
    [HoneywellFileProtocol] = "Honeywell",
    [HoltekFileProtocol] = "Holtek_HT12X",
    [LegrandFileProtocol] = "Legrand",
    [HollarmileProtocol] = "Hollarm",
    [GangQiFileProtocol] = "GangQi",
    [Marantec24FileProtocol] = "Marantec24",
    [FeronFileProtocol] = "Feron",
    [UnknownFileProtocol] = "Unknown"};

/**
 * Values to not use less memory for packet parse operations
 */
static const char* subbrute_key_file_start_no_tail =
    "Filetype: Flipper SubGhz Key File\nVersion: 1\nFrequency: %u\nPreset: %s\nProtocol: %s\nBit: %d\nKey: %s\n";
static const char* subbrute_key_file_start_with_tail =
    "Filetype: Flipper SubGhz Key File\nVersion: 1\nFrequency: %u\nPreset: %s\nProtocol: %s\nBit: %d\nKey: %s\nTE: %d\n";

const uint8_t lut_uni_alarm_smsc[] = {0x00, 0x02, 0x03}; // 00, 10, 11
const uint8_t lut_pt2260[] = {0x00, 0x01, 0x03}; // 00, 01, 11
const uint8_t lut_pt2262[] = {0x00, 0x01, 0x03}; // 00, 01, 11

const uint64_t gate_smsc = 0x01D5; // 111010101
//const uint8_t gate2 = 0x0175; // 101110101

const uint64_t gate_pt2260 = 0x03; // 11
//const uint8_t button_lock = 0x0C; // 1100
//const uint8_t button_stop = 0x30; // 110000
//const uint8_t button_close = 0xC0; // 11000000

const uint64_t gate_uni_alarm = 3 << 7;
//const uint8_t gate2 = 3 << 5;

const char* subbrute_protocol_name(SubBruteAttacks index) {
    return subbrute_protocol_names[index];
}

const SubBruteProtocol* subbrute_protocol(SubBruteAttacks index) {
    return subbrute_protocol_registry[index];
}

uint8_t subbrute_protocol_repeats_count(SubBruteAttacks index) {
    return subbrute_protocol_registry[index]->repeat;
}

const char* subbrute_protocol_preset(FuriHalSubGhzPreset preset) {
    return subbrute_protocol_presets[preset];
}

const char* subbrute_protocol_file(SubBruteFileProtocol protocol) {
    return subbrute_protocol_file_types[protocol];
}

FuriHalSubGhzPreset subbrute_protocol_convert_preset(FuriString* preset_name) {
    for(size_t i = FuriHalSubGhzPresetIDLE; i < FuriHalSubGhzPresetCustom; i++) {
        if(furi_string_cmp_str(preset_name, subbrute_protocol_presets[i]) == 0) {
            return i;
        }
    }

    return FuriHalSubGhzPresetIDLE;
}

SubBruteFileProtocol subbrute_protocol_file_protocol_name(FuriString* name) {
    for(size_t i = CAMEFileProtocol; i < TotalFileProtocol - 1; i++) {
        if(furi_string_cmp_str(name, subbrute_protocol_file_types[i]) == 0) {
            return i;
        }
    }

    return UnknownFileProtocol;
}

static const char subbrute_hex_digits[] = "0123456789ABCDEF";

// Eight bytes rendered as "XX XX XX XX XX XX XX XX".
#define SUBBRUTE_KEY_TEXT_LEN 23

static void subbrute_pack_trits(
    uint8_t key[8],
    uint64_t step,
    const uint8_t* lut,
    uint8_t shift,
    uint64_t gate) {
    uint64_t total = 0;
    for(size_t j = 0; j < 8; j++) {
        total |= (uint64_t)lut[step % 3] << (2 * j);
        double sub_step = (double)step / 3;
        step = (uint64_t)floor(sub_step);
    }
    total <<= shift;
    total |= gate;
    for(int i = 0; i < 8; i++) {
        key[i] = (uint8_t)((total >> (8 * (7 - i))) & 0xFF);
    }
}

static void subbrute_key_bytes_default(
    uint8_t key[8],
    SubBruteFileProtocol file,
    uint64_t step,
    uint8_t opencode) {
    memset(key, 0, 8);
    if(file == SMC5326FileProtocol) {
        subbrute_pack_trits(key, step, lut_uni_alarm_smsc, 9, gate_smsc);
    } else if(file == UNILARMFileProtocol) {
        subbrute_pack_trits(key, step, lut_uni_alarm_smsc, 9, gate_uni_alarm);
    } else if(file == PT2260FileProtocol) {
        subbrute_pack_trits(key, step, lut_pt2260, 8, gate_pt2260);
    } else if(file == PT2262FileProtocol) {
        uint64_t gate_pt2262 = 0x03;
        if(opencode == 1) {
            gate_pt2262 = 0x0C;
        } else if(opencode == 2) {
            gate_pt2262 = 0x30;
        } else if(opencode == 3) {
            gate_pt2262 = 0xC0;
        } else if(opencode == 4) {
            gate_pt2262 = 0xF0;
        } else if(opencode == 5) {
            gate_pt2262 = 0x10;
        } else if(opencode == 6) {
            gate_pt2262 = 0x04;
        } else if(opencode == 7) {
            gate_pt2262 = 0x40;
        } else if(opencode == 8) {
            gate_pt2262 = 0xC3;
        }
        subbrute_pack_trits(key, step, lut_pt2262, 8, gate_pt2262);
    } else {
        for(int i = 0; i < 8; i++) {
            key[i] = (uint8_t)((step >> (8 * (7 - i))) & 0xFF);
        }
    }
}

static void subbrute_key_bytes_file(
    uint8_t key[8],
    uint64_t step,
    size_t bit_index,
    uint64_t file_key,
    bool two_bytes) {
    for(int i = 0; i < 8; i++) {
        key[i] = (uint8_t)((file_key >> (8 * (7 - i))) & 0xFF);
    }
    if(two_bytes && bit_index > 0) {
        key[bit_index - 1] = (uint8_t)((step >> 8) & 0xFF);
    }
    if(bit_index < 8) {
        key[bit_index] = (uint8_t)(step & 0xFF);
    }
}

static void subbrute_write_key_text(char out[SUBBRUTE_KEY_TEXT_LEN + 1], const uint8_t key[8]) {
    size_t n = 0;
    for(size_t i = 0; i < 8; i++) {
        out[n++] = subbrute_hex_digits[key[i] >> 4];
        out[n++] = subbrute_hex_digits[key[i] & 0x0F];
        if(i < 7) {
            out[n++] = ' ';
        }
    }
    out[n] = '\0';
}

static char* subbrute_put_str(char* p, const char* text) {
    while(*text) {
        *p++ = *text++;
    }
    return p;
}

static char* subbrute_put_u32(char* p, uint32_t value) {
    char tmp[10];
    uint8_t n = 0;
    do {
        tmp[n++] = (char)('0' + (value % 10));
        value /= 10;
    } while(value);
    while(n > 0) {
        *p++ = tmp[--n];
    }
    return p;
}

// FlipperFormat body the protocol deserializer reads. Built on the stack.
static void subbrute_write_payload(
    Stream* stream,
    uint8_t bits,
    const char* key_text,
    uint32_t te,
    uint8_t repeat) {
    char body[80];
    char* p = body;
    p = subbrute_put_str(p, "Bit: ");
    p = subbrute_put_u32(p, bits);
    p = subbrute_put_str(p, "\nKey: ");
    p = subbrute_put_str(p, key_text);
    if(te) {
        p = subbrute_put_str(p, "\nTE: ");
        p = subbrute_put_u32(p, te);
    }
    p = subbrute_put_str(p, "\nRepeat: ");
    p = subbrute_put_u32(p, repeat);
    p = subbrute_put_str(p, "\n");

    stream_clean(stream);
    stream_write(stream, (const uint8_t*)body, (size_t)(p - body));
    stream_rewind(stream);
}

void subbrute_protocol_default_payload(
    Stream* stream,
    SubBruteFileProtocol file,
    uint64_t step,
    uint8_t bits,
    uint32_t te,
    uint8_t repeat,
    uint8_t opencode) {
    uint8_t key[8];
    char key_text[SUBBRUTE_KEY_TEXT_LEN + 1];
    subbrute_key_bytes_default(key, file, step, opencode);
    subbrute_write_key_text(key_text, key);
    subbrute_write_payload(stream, bits, key_text, te, repeat);
}

void subbrute_protocol_file_payload(
    Stream* stream,
    uint64_t step,
    uint8_t bits,
    uint32_t te,
    uint8_t repeat,
    uint8_t bit_index,
    uint64_t file_key,
    bool two_bytes) {
    uint8_t key[8];
    char key_text[SUBBRUTE_KEY_TEXT_LEN + 1];
    subbrute_key_bytes_file(key, step, bit_index, file_key, two_bytes);
    subbrute_write_key_text(key_text, key);
    subbrute_write_payload(stream, bits, key_text, te, repeat);
}

void subbrute_protocol_default_generate_file(
    Stream* stream,
    uint32_t frequency,
    FuriHalSubGhzPreset preset,
    SubBruteFileProtocol file,
    uint64_t step,
    uint8_t bits,
    uint32_t te,
    uint8_t opencode) {
    uint8_t key[8];
    char key_text[SUBBRUTE_KEY_TEXT_LEN + 1];
    subbrute_key_bytes_default(key, file, step, opencode);
    subbrute_write_key_text(key_text, key);
    stream_clean(stream);

    if(te) {
        stream_write_format(
            stream,
            subbrute_key_file_start_with_tail,
            frequency,
            subbrute_protocol_preset(preset),
            subbrute_protocol_file(file),
            bits,
            key_text,
            te);
    } else {
        stream_write_format(
            stream,
            subbrute_key_file_start_no_tail,
            frequency,
            subbrute_protocol_preset(preset),
            subbrute_protocol_file(file),
            bits,
            key_text);
    }
}

void subbrute_protocol_file_generate_file(
    Stream* stream,
    uint32_t frequency,
    FuriHalSubGhzPreset preset,
    SubBruteFileProtocol file,
    uint64_t step,
    uint8_t bits,
    uint32_t te,
    uint8_t bit_index,
    uint64_t file_key,
    bool two_bytes) {
    uint8_t key[8];
    char key_text[SUBBRUTE_KEY_TEXT_LEN + 1];
    subbrute_key_bytes_file(key, step, bit_index, file_key, two_bytes);
    subbrute_write_key_text(key_text, key);
    stream_clean(stream);

    if(te) {
        stream_write_format(
            stream,
            subbrute_key_file_start_with_tail,
            frequency,
            subbrute_protocol_preset(preset),
            subbrute_protocol_file(file),
            bits,
            key_text,
            te);
    } else {
        stream_write_format(
            stream,
            subbrute_key_file_start_no_tail,
            frequency,
            subbrute_protocol_preset(preset),
            subbrute_protocol_file(file),
            bits,
            key_text);
    }
}

uint64_t
    subbrute_protocol_calc_max_value(SubBruteAttacks attack_type, uint8_t bits, bool two_bytes) {
    uint64_t max_value;
    if(attack_type == SubBruteAttackLoadFile) {
        max_value = two_bytes ? 0xFFFF : 0xFF;
    } else if(
        attack_type == SubBruteAttackSMC532624bit330 ||
        attack_type == SubBruteAttackSMC532624bit433 ||
        attack_type == SubBruteAttackUNILARM24bit330 ||
        attack_type == SubBruteAttackUNILARM24bit433 ||
        attack_type == SubBruteAttackPT226024bit315 ||
        attack_type == SubBruteAttackPT226024bit330 ||
        attack_type == SubBruteAttackPT226024bit390 ||
        attack_type == SubBruteAttackPT226024bit433 ||
        attack_type == SubBruteAttackPT226224bit315 ||
        attack_type == SubBruteAttackPT226224bit418 ||
        attack_type == SubBruteAttackPT226224bit430 ||
        attack_type == SubBruteAttackPT226224bit4305 ||
        attack_type == SubBruteAttackPT226224bit433) {
        max_value = 6561;
    } else {
        FuriString* max_value_s;
        max_value_s = furi_string_alloc();
        for(uint8_t i = 0; i < bits; i++) {
            furi_string_cat_printf(max_value_s, "1");
        }
        max_value = (uint64_t)strtol(furi_string_get_cstr(max_value_s), NULL, 2);
        furi_string_free(max_value_s);
    }

    return max_value;
}
