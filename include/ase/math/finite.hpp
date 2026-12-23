#pragma once

/**
 * ASE CORE INFRASTRUCTURE HEADER
 *
 * @file        finite.hpp
 * @brief       ase::math::isfinite - whether a float or double holds a finite number
 * @description The finiteness test of the engine, a thin forward to the C++ standard library
 *              like the functions of math.hpp: a value that is neither NaN nor an infinity is
 *              finite. A reader that holds a value which stands at NaN until it is answered
 *              asks here before it casts the value to a whole number, since a NaN cast to an
 *              integer is undefined. Nothing here grows a hand-written substitute such as
 *              x == x; the wrapper IS the standard function in one place.
 *
 *              It stands in a header of its own and not in math.hpp, because math.hpp is
 *              included by every own unit of every build: a new line there recompiles them
 *              all (WRFL_ASE_TIER_WIPE). Only the units that test finiteness include this file.
 *
 * @module      ase-math
 * @layer       0 (Foundation)
 * @category    process/computation/algorithm
 * @usecase     usecase:101541 - compute scalar and vector math
 * @actor       Math Library Steward (MATHLIBSTE)
 * @created     2026-12-12
 * @modified    2026-12-12
 * @version     00.00.26.00027 [init]
 *
 * Copyright (c) Jan Ohlmann. All rights reserved.
 * Licensed to ANTARES SIMULACAO LTDA. Use is governed by LICENSE.md and PJV.md in this repository.
 * SPDX-License-Identifier: LicenseRef-ASE-LIC
 *
 * CORE INFRASTRUCTURE COMPLIANCE
 *
 * [ ] NOT an ECS Component or System
 * [ ] Layer dependencies correct (L0: no ASE deps, L1: L0 only)
 * [ ] No global mutable state (constexpr/const only)
 * [ ] No singletons or static mutable variables
 * [ ] Thread-safe by design (pure functions or explicit mutex)
 * [ ] All public functions documented with @brief, @param, @return
 * [ ] constexpr where possible (compile-time evaluation)
 * [ ] noexcept where possible (no-throw guarantee)
 * [ ] [[nodiscard]] on functions returning values
 * [ ] No magic numbers (use named constants)
 * [ ] No implicit conversions (use explicit constructors)
 * [ ] Header-only OR header+cpp pattern (not mixed)
 * [ ] Include guards via #pragma once
 * [ ] Namespace matches module: ase::{module}
 * [ ] No circular dependencies
 * [ ] No macros (except include guards) - use constexpr/templates
 * [ ] API stable (changes require version bump)
 */

#include <cmath>

namespace ase::math {

/**
 * @brief  Whether a float holds a finite number.
 * @param  value the number tested
 * @return false for NaN and for either infinity, true otherwise
 */
[[nodiscard]] inline bool isfinite(float value) noexcept {
    return std::isfinite(value);
}

/**
 * @brief  Whether a double holds a finite number.
 * @param  value the number tested
 * @return false for NaN and for either infinity, true otherwise
 */
[[nodiscard]] inline bool isfinite(double value) noexcept {
    return std::isfinite(value);
}

}  // namespace ase::math
