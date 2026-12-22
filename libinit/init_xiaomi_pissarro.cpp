/*
 * Copyright (C) 2021-2022 The LineageOS Project
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#include <libinit_variant.h>
#include <libinit_utils.h>

#include "vendor_init.h"

// Xiaomi 11i - India
static const variant_info_t pissarroin_info = {
    .hwc_value = "",
    .sku_value = "pissarroin",

    .brand = "Xiaomi",
    .device = "pissarroin",
    .name = "pissarroin",
    .manufacturer = "Xiaomi",
    .model = "21091116I",
    .marketname = "Xiaomi 11i",
    .cert = "21091116I",
    .board = "pissarroin",

    .build_fingerprint =
        "Xiaomi/pissarroin/pissarroin:12/SP1A.210812.016/V816.0.10.0.TKTINXM:user/release-keys",
};

// Xiaomi 11i HyperCharge - India
static const variant_info_t pissarroinpro_info = {
    .hwc_value = "",
    .sku_value = "pissarroinpro",

    .brand = "Xiaomi",
    .device = "pissarroinpro",
    .name = "pissarroinpro",
    .manufacturer = "Xiaomi",
    .model = "21091116UI",
    .marketname = "Xiaomi 11i HyperCharge",
    .cert = "21091116UI",
    .board = "pissarroinpro",

    .build_fingerprint =
        "Xiaomi/pissarroinpro/pissarroinpro:12/SP1A.210812.016/V816.0.10.0.TKTINXM:user/release-keys",
};

// Redmi Note 11 Pro
static const variant_info_t pissarro_info = {
    .hwc_value = "",
    .sku_value = "pissarro",

    .brand = "Redmi",
    .device = "pissarro",
    .name = "pissarro",
    .manufacturer = "Xiaomi",
    .model = "21091116C",
    .marketname = "Redmi Note 11 Pro",
    .cert = "21091116C",
    .board = "pissarro",

    .build_fingerprint =
        "Redmi/pissarro/pissarro:12/SP1A.210812.016/V816.0.2.0.TKTMIXM:user/release-keys",
};

// Redmi Note 11 Pro+ - China
static const variant_info_t pissarroprocn_info = {
    .hwc_value = "",
    .sku_value = "pissarropro",

    .brand = "Redmi",
    .device = "pissarropro",
    .name = "pissarropro",
    .manufacturer = "Xiaomi",
    .model = "21091116UC",
    .marketname = "Redmi Note 11 Pro+",
    .cert = "21091116UC",
    .board = "pissarropro",

    .build_fingerprint =
        "Redmi/pissarropro/pissarropro:12/SP1A.210812.016/V816.0.2.0.TKTMIXM:user/release-keys",
};

// Redmi Note 11 Pro+ 5G - Global DS
static const variant_info_t pissarroprods_info = {
    .hwc_value = "",
    .sku_value = "pissarropro_ds",

    .brand = "Redmi",
    .device = "pissarropro",
    .name = "pissarropro_global",
    .manufacturer = "Xiaomi",
    .model = "21091116UG",
    .marketname = "Redmi Note 11 Pro+ 5G",
    .cert = "21091116UG",
    .board = "pissarropro",

    .build_fingerprint =
        "Redmi/pissarropro_global/pissarropro:12/SP1A.210812.016/V816.0.2.0.TKTMIXM:user/release-keys",
};

// Redmi Note 11 Pro+ 5G - Global SS
static const variant_info_t pissarropross_info = {
    .hwc_value = "",
    .sku_value = "pissarropro_ss",

    .brand = "Redmi",
    .device = "pissarropro",
    .name = "pissarropro_global",
    .manufacturer = "Xiaomi",
    .model = "21091116UG",
    .marketname = "Redmi Note 11 Pro+ 5G",
    .cert = "21091116UG",
    .board = "pissarropro",

    .build_fingerprint =
        "Redmi/pissarropro_global/pissarropro:12/SP1A.210812.016/V816.0.2.0.TKTMIXM:user/release-keys",
};

static const std::vector<variant_info_t> variants = {
    pissarroin_info,
    pissarroinpro_info,
    pissarro_info,
    pissarroprocn_info,
    pissarroprods_info,
    pissarropross_info,
};

void vendor_load_properties() {
    search_variant(variants);
}
