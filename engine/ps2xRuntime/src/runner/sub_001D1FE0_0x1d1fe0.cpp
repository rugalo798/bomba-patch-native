#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_001D1FE0
// Address: 0x1d1fe0 - 0x1d21d0
void sub_001D1FE0_0x1d1fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D1FE0_0x1d1fe0");
#endif

    switch (ctx->pc) {
        case 0x1d201cu: goto label_1d201c;
        case 0x1d202cu: goto label_1d202c;
        case 0x1d2034u: goto label_1d2034;
        case 0x1d2048u: goto label_1d2048;
        case 0x1d2050u: goto label_1d2050;
        case 0x1d2084u: goto label_1d2084;
        case 0x1d20a4u: goto label_1d20a4;
        case 0x1d20c4u: goto label_1d20c4;
        case 0x1d20ccu: goto label_1d20cc;
        case 0x1d2108u: goto label_1d2108;
        case 0x1d2110u: goto label_1d2110;
        case 0x1d211cu: goto label_1d211c;
        case 0x1d212cu: goto label_1d212c;
        case 0x1d2134u: goto label_1d2134;
        case 0x1d2160u: goto label_1d2160;
        case 0x1d2168u: goto label_1d2168;
        case 0x1d2174u: goto label_1d2174;
        case 0x1d2180u: goto label_1d2180;
        case 0x1d21a8u: goto label_1d21a8;
        default: break;
    }

    ctx->pc = 0x1d1fe0u;

    // 0x1d1fe0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1d1fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1d1fe4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1d1fe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1d1fe8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1d1fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1d1fec: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1d1fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1d1ff0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1d1ff0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1ff4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d1ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d1ff8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1d1ff8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1ffc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d1ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d2000: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1d2000u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2004: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d2004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d2008: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1d2008u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d200c: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D200Cu;
    {
        const bool branch_taken_0x1d200c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D200Cu;
        // 0x1d2010: 0x100802d  daddu       $s0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d200c) {
            ctx->pc = 0x1D202Cu;
            goto label_1d202c;
        }
    }
    ctx->pc = 0x1D2014u;
    // 0x1d2014: 0xc074e08  jal         func_1D3820
    ctx->pc = 0x1D2014u;
    SET_GPR_U32(ctx, 31, 0x1D201Cu);
    ctx->pc = 0x1D3820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3820u, 0x1D2014u, 0x1D201Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D201Cu;
label_1d201c:
    // 0x1d201c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D201Cu;
    {
        const bool branch_taken_0x1d201c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d201c) {
            ctx->pc = 0x1D2034u;
            goto label_1d2034;
        }
    }
    ctx->pc = 0x1D2024u;
    // 0x1d2024: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x1D2024u;
    {
        const bool branch_taken_0x1d2024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2024u;
        // 0x1d2028: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2024) {
            ctx->pc = 0x1D21A8u;
            goto label_1d21a8;
        }
    }
    ctx->pc = 0x1D202Cu;
label_1d202c:
    // 0x1d202c: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x1D202Cu;
    {
        const bool branch_taken_0x1d202c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D202Cu;
        // 0x1d2030: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d202c) {
            ctx->pc = 0x1D21A8u;
            goto label_1d21a8;
        }
    }
    ctx->pc = 0x1D2034u;
label_1d2034:
    // 0x1d2034: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1d2034u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1d2038: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d2038u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d203c: 0x2484a640  addiu       $a0, $a0, -0x59C0
    ctx->pc = 0x1d203cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944320));
    // 0x1d2040: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1D2040u;
    SET_GPR_U32(ctx, 31, 0x1D2048u);
    ctx->pc = 0x1D2044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2040u;
    // 0x1d2044: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1D2040u, 0x1D2048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2048u;
label_1d2048:
    // 0x1d2048: 0xc074e60  jal         func_1D3980
    ctx->pc = 0x1D2048u;
    SET_GPR_U32(ctx, 31, 0x1D2050u);
    ctx->pc = 0x1D204Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2048u;
    // 0x1d204c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3980u, 0x1D2048u, 0x1D2050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2050u;
label_1d2050:
    // 0x1d2050: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d2050u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d2054: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x1D2054u;
    {
        const bool branch_taken_0x1d2054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2054u;
        // 0x1d2058: 0xac62a654  sw          $v0, -0x59AC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294944340), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2054) {
            ctx->pc = 0x1D2160u;
            goto label_1d2160;
        }
    }
    ctx->pc = 0x1D205Cu;
    // 0x1d205c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d205cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d2060: 0x3264ffff  andi        $a0, $s3, 0xFFFF
    ctx->pc = 0x1d2060u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x1d2064: 0xac74a640  sw          $s4, -0x59C0($v1)
    ctx->pc = 0x1d2064u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 20)); ps2TraceGuestWrite(rdram, 0x50A640u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A640u, _value); } while (0);
    // 0x1d2068: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1d2068u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d206c: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x1d206cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1d2070: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x1d2070u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1d2074: 0x5020003c  beql        $at, $zero, . + 4 + (0x3C << 2)
    ctx->pc = 0x1D2074u;
    {
        const bool branch_taken_0x1d2074 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2074) {
            ctx->pc = 0x1D2078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D2074u;
            // 0x1d2078: 0x3404ffff  ori         $a0, $zero, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D2168u;
            goto label_1d2168;
        }
    }
    ctx->pc = 0x1D207Cu;
    // 0x1d207c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d207cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d2080: 0xa473a644  sh          $s3, -0x59BC($v1)
    ctx->pc = 0x1d2080u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x50A644u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x50A644u, _value); } while (0);
label_1d2084:
    // 0x1d2084: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1d2084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d2088: 0x3243ffff  andi        $v1, $s2, 0xFFFF
    ctx->pc = 0x1d2088u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x1d208c: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x1d208cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1d2090: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x1d2090u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d2094: 0x50200037  beql        $at, $zero, . + 4 + (0x37 << 2)
    ctx->pc = 0x1D2094u;
    {
        const bool branch_taken_0x1d2094 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2094) {
            ctx->pc = 0x1D2098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D2094u;
            // 0x1d2098: 0x3403ffff  ori         $v1, $zero, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D2174u;
            goto label_1d2174;
        }
    }
    ctx->pc = 0x1D209Cu;
    // 0x1d209c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d209cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d20a0: 0xa452a646  sh          $s2, -0x59BA($v0)
    ctx->pc = 0x1d20a0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x50A646u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x50A646u, _value); } while (0);
label_1d20a4:
    // 0x1d20a4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d20a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d20a8: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1d20a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1d20ac: 0xac50a64c  sw          $s0, -0x59B4($v0)
    ctx->pc = 0x1d20acu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x50A64Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A64Cu, _value); } while (0);
    // 0x1d20b0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d20b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d20b4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d20b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d20b8: 0xac91a648  sw          $s1, -0x59B8($a0)
    ctx->pc = 0x1d20b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x50A648u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A648u, _value); } while (0);
    // 0x1d20bc: 0xac71a658  sw          $s1, -0x59A8($v1)
    ctx->pc = 0x1d20bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x50A658u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A658u, _value); } while (0);
    // 0x1d20c0: 0xa040a664  sb          $zero, -0x599C($v0)
    ctx->pc = 0x1d20c0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50A664u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x50A664u, _value); } while (0);
label_1d20c4:
    // 0x1d20c4: 0xc074a5c  jal         func_1D2970
    ctx->pc = 0x1D20C4u;
    SET_GPR_U32(ctx, 31, 0x1D20CCu);
    ctx->pc = 0x1D2970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2970u, 0x1D20C4u, 0x1D20CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D20CCu;
label_1d20cc:
    // 0x1d20cc: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d20ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d20d0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d20d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d20d4: 0x9044a664  lbu         $a0, -0x599C($v0)
    ctx->pc = 0x1d20d4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x50A664u));
    // 0x1d20d8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d20d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d20dc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d20dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d20e0: 0x8c42a874  lw          $v0, -0x578C($v0)
    ctx->pc = 0x1d20e0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A874u));
    // 0x1d20e4: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1D20E4u;
    {
        const bool branch_taken_0x1d20e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D20E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D20E4u;
        // 0x1d20e8: 0xa064a664  sb          $a0, -0x599C($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294944356), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d20e4) {
            ctx->pc = 0x1D20C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d20c4;
        }
    }
    ctx->pc = 0x1D20ECu;
    // 0x1d20ec: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d20ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d20f0: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1d20f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1d20f4: 0x8c42a654  lw          $v0, -0x59AC($v0)
    ctx->pc = 0x1d20f4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A654u));
    // 0x1d20f8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1d20f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d20fc: 0x9442000c  lhu         $v0, 0xC($v0)
    ctx->pc = 0x1d20fcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1d2100: 0x1043001f  beq         $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x1D2100u;
    {
        const bool branch_taken_0x1d2100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d2100) {
            ctx->pc = 0x1D2180u;
            goto label_1d2180;
        }
    }
    ctx->pc = 0x1D2108u;
label_1d2108:
    // 0x1d2108: 0xc07488c  jal         func_1D2230
    ctx->pc = 0x1D2108u;
    SET_GPR_U32(ctx, 31, 0x1D2110u);
    ctx->pc = 0x1D2230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2230u, 0x1D2108u, 0x1D2110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2110u;
label_1d2110:
    // 0x1d2110: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1d2110u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2114: 0xc074b6c  jal         func_1D2DB0
    ctx->pc = 0x1D2114u;
    SET_GPR_U32(ctx, 31, 0x1D211Cu);
    ctx->pc = 0x1D2118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2114u;
    // 0x1d2118: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2DB0u, 0x1D2114u, 0x1D211Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D211Cu;
label_1d211c:
    // 0x1d211c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d211cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d2120: 0x8c44a668  lw          $a0, -0x5998($v0)
    ctx->pc = 0x1d2120u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50A668u));
    // 0x1d2124: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x1D2124u;
    {
        const bool branch_taken_0x1d2124 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2124) {
            ctx->pc = 0x1D2158u;
            goto label_1d2158;
        }
    }
    ctx->pc = 0x1D212Cu;
label_1d212c:
    // 0x1d212c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1D212Cu;
    SET_GPR_U32(ctx, 31, 0x1D2134u);
    ctx->pc = 0x1D2130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D212Cu;
    // 0x1d2130: 0x8c90000c  lw          $s0, 0xC($a0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1D212Cu, 0x1D2134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2134u;
label_1d2134:
    // 0x1d2134: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d2134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2138: 0x0  nop
    ctx->pc = 0x1d2138u;
    // NOP
    // 0x1d213c: 0x0  nop
    ctx->pc = 0x1d213cu;
    // NOP
    // 0x1d2140: 0x1600fffa  bnez        $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D2140u;
    {
        const bool branch_taken_0x1d2140 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d2140) {
            ctx->pc = 0x1D212Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d212c;
        }
    }
    ctx->pc = 0x1D2148u;
    // 0x1d2148: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d2148u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d214c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d214cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d2150: 0xac60a668  sw          $zero, -0x5998($v1)
    ctx->pc = 0x1d2150u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50A668u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A668u, _value); } while (0);
    // 0x1d2154: 0xac40a66c  sw          $zero, -0x5994($v0)
    ctx->pc = 0x1d2154u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50A66Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A66Cu, _value); } while (0);
label_1d2158:
    // 0x1d2158: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1D2158u;
    {
        const bool branch_taken_0x1d2158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D215Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2158u;
        // 0x1d215c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2158) {
            ctx->pc = 0x1D21A8u;
            goto label_1d21a8;
        }
    }
    ctx->pc = 0x1D2160u;
label_1d2160:
    // 0x1d2160: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1D2160u;
    {
        const bool branch_taken_0x1d2160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2160u;
        // 0x1d2164: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2160) {
            ctx->pc = 0x1D21A8u;
            goto label_1d21a8;
        }
    }
    ctx->pc = 0x1D2168u;
label_1d2168:
    // 0x1d2168: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d2168u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d216c: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x1D216Cu;
    {
        const bool branch_taken_0x1d216c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D216Cu;
        // 0x1d2170: 0xa464a644  sh          $a0, -0x59BC($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 4294944324), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d216c) {
            ctx->pc = 0x1D2084u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2084;
        }
    }
    ctx->pc = 0x1D2174u;
label_1d2174:
    // 0x1d2174: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d2174u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d2178: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x1D2178u;
    {
        const bool branch_taken_0x1d2178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D217Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2178u;
        // 0x1d217c: 0xa443a646  sh          $v1, -0x59BA($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 4294944326), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2178) {
            ctx->pc = 0x1D20A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d20a4;
        }
    }
    ctx->pc = 0x1D2180u;
label_1d2180:
    // 0x1d2180: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d2180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d2184: 0x9442a660  lhu         $v0, -0x59A0($v0)
    ctx->pc = 0x1d2184u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x50A660u));
    // 0x1d2188: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d2188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d218c: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D218Cu;
    {
        const bool branch_taken_0x1d218c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1D2190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D218Cu;
        // 0x1d2190: 0x21843  sra         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d218c) {
            ctx->pc = 0x1D219Cu;
            goto label_1d219c;
        }
    }
    ctx->pc = 0x1D2194u;
    // 0x1d2194: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d2194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d2198: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x1d2198u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_1d219c:
    // 0x1d219c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d219cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d21a0: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x1D21A0u;
    {
        const bool branch_taken_0x1d21a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D21A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D21A0u;
        // 0x1d21a4: 0xa443a660  sh          $v1, -0x59A0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 4294944352), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d21a0) {
            ctx->pc = 0x1D2108u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2108;
        }
    }
    ctx->pc = 0x1D21A8u;
label_1d21a8:
    // 0x1d21a8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1d21a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d21ac: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1d21acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d21b0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1d21b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d21b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d21b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d21b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d21b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d21bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d21bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d21c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D21C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D21C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D21C0u;
        // 0x1d21c4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D21C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D21C8u;
    // 0x1d21c8: 0x0  nop
    ctx->pc = 0x1d21c8u;
    // NOP
    // 0x1d21cc: 0x0  nop
    ctx->pc = 0x1d21ccu;
    // NOP
    ctx->pc = 0x1d21d0u;
}
