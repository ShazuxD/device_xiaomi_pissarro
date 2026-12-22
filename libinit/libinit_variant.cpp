/*
 * Copyright (C) 2021-2022 The LineageOS Project
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#include <android-base/properties.h>
#include <libinit_utils.h>

#include <libinit_variant.h>

using android::base::GetProperty;

#define HWC_PROP "ro.boot.rsc"
#define SKU_PROP "ro.boot.product.hardware.sku"

void search_variant(const std::vector<variant_info_t> variants) {
    std::string hwc_value = GetProperty(HWC_PROP, "");
    std::string sku_value = GetProperty(SKU_PROP, "");

    for (const auto& variant : variants) {
        if ((variant.hwc_value.empty() ||
             variant.hwc_value == hwc_value) &&
            (variant.sku_value.empty() ||
             variant.sku_value == sku_value)) {
            set_variant_props(variant);
            break;
        }
    }
}

void set_variant_props(const variant_info_t variant) {
    // Product properties
    if (!variant.brand.empty())
        set_ro_build_prop("brand", variant.brand, true);

    if (!variant.device.empty())
        set_ro_build_prop("device", variant.device, true);

    if (!variant.name.empty())
        set_ro_build_prop("name", variant.name, true);

    if (!variant.manufacturer.empty())
        set_ro_build_prop("manufacturer", variant.manufacturer, true);

    if (!variant.model.empty())
        set_ro_build_prop("model", variant.model, true);

    if (!variant.marketname.empty())
        set_ro_build_prop("marketname", variant.marketname, true);

    if (!variant.cert.empty())
        set_ro_build_prop("cert", variant.cert, true);

    // Board property
    if (!variant.board.empty())
        property_override("ro.product.board", variant.board);

    // Build fingerprints
    if (!variant.build_fingerprint.empty()) {
        set_ro_build_prop("fingerprint", variant.build_fingerprint);

        property_override(
            "ro.bootimage.build.fingerprint",
            variant.build_fingerprint
        );

        property_override(
            "ro.build.description",
            fingerprint_to_description(variant.build_fingerprint)
        );
    }
}
